const fs=require('fs'),path=require('path'),os=require('os'),{spawnSync}=require('child_process');
process.chdir(__dirname);
const data=JSON.parse(fs.readFileSync('cases.json','utf8'));
const papers=[...new Set(Object.keys(data).map(k=>k.split('/')[0]))];
const dir=fs.mkdtempSync(path.join(os.tmpdir(),'cpp-quiz-'));
const exe=path.join(dir,'answer.exe');
const norm=s=>s.trim().split(/\s+/).join(' ');
const run=(cmd,args,input,timeout)=>spawnSync(cmd,args,{input,encoding:'utf8',timeout,windowsHide:true,maxBuffer:128*1024});
function grade(paper,q){
let score=0,total=0,passed=0,num=0;
for(const [f,tests] of Object.entries(data)){
const t=Number(f.match(/T(\d+)\.cpp$/)[1]);
if(paper && !f.startsWith(papers[paper-1]+'/')||q&&t!==q)continue;
let points=t<=4?7:t<=7?9:15;total+=points;
const c=run('g++',['-std=c++17','-O0',f,'-o',exe],'',20000);
if(c.status!==0){console.log(f,'编译失败',c.error||c.stderr.slice(0,600));continue}
let ok=0,first='';
for(const [input,expected] of tests){
const r=run(exe,[],input+'\n',2000);
if(r.status===0&&norm(r.stdout)===norm(expected)){ok++;continue}
if(!first)first='输入\n'+input+'\n预期\n'+expected+'\n实际\n'+(r.error?.message||r.stdout.slice(0,400)||'无输出或异常退出');
if(r.error)break;
}
if(ok===tests.length)score+=points;
passed+=ok;num+=tests.length;
console.log(f,ok+'/'+tests.length,first?'\n'+first:'通过');
}
console.log('训练分数',score+'/'+total,'通过用例',passed+'/'+num);
}
try{
if(process.argv[2]==='check')grade(0,0);
else{
papers.forEach((p,i)=>console.log(i+1,p));
const rl=require('readline').createInterface({input:process.stdin,output:process.stdout});
rl.question('输入套卷编号（如 4），或套卷和题号（如 4 8）回车：',s=>{
rl.close();
try{if(!/^[1-7](\s+([1-9]|10))?$/.test(s.trim()))return console.log('编号无效');
grade(...s.trim().split(/\s+/).map(Number))}finally{clean()}
});
}
}finally{if(process.argv[2]==='check')clean()}
function clean(){if(fs.existsSync(exe))fs.unlinkSync(exe);fs.rmdirSync(dir)}
