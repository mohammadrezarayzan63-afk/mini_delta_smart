#pragma once
#include <pgmspace.h>
const char INDEX_HTML[] PROGMEM = R"DELTA_MINI_HTML(
<!doctype html><html lang="fa" dir="rtl"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1,maximum-scale=1,user-scalable=no"><meta name="theme-color" content="#101c35"><link rel="manifest" href="./manifest.webmanifest"><title>DELTA MINI | لوستر هوشمند</title><style>
:root{--bg:#101c35;--panel:#192b4c;--panel2:#213657;--gold:#e3b94f;--gold2:#f6d978;--txt:#f7f8fc;--muted:#b9c5d9;--line:#3a4c6d;--green:#45d49a;--red:#ff7474}*{box-sizing:border-box}body{margin:0;background:linear-gradient(160deg,#0c1730,#142747 55%,#0c1730);color:var(--txt);font-family:Tahoma,Arial,sans-serif;min-height:100vh}.wrap{max-width:560px;margin:auto;padding:16px 14px 36px}.head{display:flex;align-items:center;justify-content:space-between;padding:8px 4px 15px;border-bottom:1px solid var(--line)}.brand{font-size:23px;font-weight:900;letter-spacing:2px;color:var(--gold)}.sub{font-size:13px;color:#fff;margin-top:4px}.logo{width:52px;height:52px;border:2px solid var(--gold);border-radius:16px;display:grid;place-items:center;color:var(--gold);font-size:28px;box-shadow:0 0 18px #e3b94f22}.clock{text-align:center;padding:18px 0 12px}.time{font-size:32px;font-weight:800;letter-spacing:1px;direction:ltr}.date{color:var(--gold2);font-size:14px;margin-top:7px}.connection{font-size:11px;color:var(--muted);margin-top:8px}.device{text-align:center;padding:10px 0 18px}.deviceName{font-size:19px;font-weight:bold;margin-bottom:15px}.power{width:124px;height:124px;border-radius:50%;border:2px solid #60708a;background:radial-gradient(circle at 35% 30%,#304665,#152541 70%);color:#aebbd0;display:grid;place-items:center;margin:auto;cursor:pointer;transition:.25s;box-shadow:0 7px 22px #0005}.power svg{width:53px;height:53px}.power.on{border:3px solid var(--gold2);color:#fff;background:radial-gradient(circle,#f8df8a 0%,#d9a82f 32%,#6f5522 70%,#172541 100%);box-shadow:0 0 10px #f6d978,0 0 28px #e3b94fbb,0 0 58px #e3b94f55,inset 0 0 18px #fff5}.state{display:inline-block;margin-top:13px;padding:6px 18px;border-radius:30px;background:#34435b;color:#c6d0df;font-size:12px}.state.on{background:#174b3c;color:#8df0c4;border:1px solid #2c9d75}.card{background:linear-gradient(145deg,#1b2e50,#142441);border:1px solid var(--line);border-radius:17px;padding:14px;margin:12px 0;box-shadow:0 8px 22px #0002}.cardTitle{font-weight:bold;color:var(--gold2);font-size:15px;margin-bottom:12px;display:flex;align-items:center;gap:8px}.timerGrid{display:grid;grid-template-columns:1fr 1fr;gap:10px}.timerBox{background:#0e1b33;border:1px solid #405274;border-radius:13px;padding:12px}.timerBox label{font-size:12px;color:#e9edf5;display:block;margin-bottom:9px}.timerBox input{width:100%;background:#253958;color:white;border:1px solid #53698b;border-radius:8px;padding:9px;text-align:center;font-size:17px;direction:ltr}.timerBox button,.goldBtn{width:100%;border:0;border-radius:9px;background:linear-gradient(135deg,#f5d879,#d7a83e);color:#17243c;font-weight:bold;padding:10px;margin-top:9px;cursor:pointer}.smallStatus{font-size:11px;color:var(--muted);margin-top:8px;min-height:16px}.day{background:#0e1b33;border:1px solid #344968;border-radius:12px;padding:11px;margin:9px 0}.dayTop{display:flex;align-items:center;justify-content:space-between;margin-bottom:10px}.dayName{font-weight:bold}.switch{appearance:none;width:42px;height:23px;border-radius:20px;background:#53617a;position:relative;cursor:pointer;margin:0}.switch:checked{background:#b98c2f}.switch:before{content:'';position:absolute;width:17px;height:17px;border-radius:50%;background:white;top:3px;right:3px;transition:.2s}.switch:checked:before{right:22px}.times{display:grid;grid-template-columns:1fr 1fr;gap:8px}.times label{font-size:11px;color:var(--muted)}.times input,.field{width:100%;margin-top:5px;background:#253958;color:#fff;border:1px solid #53698b;border-radius:8px;padding:9px;direction:ltr}.actions{display:flex;gap:8px}.actions button{flex:1}.settingsToggle{display:flex;justify-content:space-between;align-items:center;color:var(--gold2);font-weight:bold;cursor:pointer}.hidden{display:none}.notice{font-size:11px;line-height:1.9;color:var(--muted);margin-top:9px}.footer{text-align:center;color:#8393ad;font-size:10px;margin:20px 0}.toast{position:fixed;bottom:18px;left:50%;transform:translateX(-50%);background:#263b5c;border:1px solid var(--gold);padding:11px 18px;border-radius:12px;display:none;z-index:5;max-width:90%;font-size:13px}.row{display:flex;gap:8px;align-items:center}.row>*{flex:1}.voiceState{color:var(--muted);font-size:12px;line-height:1.8}
</style></head><body><main class="wrap"><header class="head"><div><div class="brand">DELTA</div><div class="sub">لوستر هوشمند</div></div><div class="logo">⌂</div></header><section class="clock"><div class="time" id="clock">--:--:--</div><div class="date" id="date">در حال دریافت تاریخ گوشی…</div><div class="connection" id="net">در حال اتصال به ماژول…</div></section><section class="device"><div class="deviceName">لوستر</div><button class="power" id="power" aria-label="روشن یا خاموش کردن لوستر"><svg viewBox="0 0 64 64" fill="none" stroke="currentColor" stroke-width="4" stroke-linecap="round"><path d="M32 7v25"/><path d="M17 17a23 23 0 1 0 30 0"/></svg></button><div class="state" id="state">نامشخص</div></section>
<section class="card"><div class="cardTitle">◷ تایمر معکوس</div><div class="timerGrid"><div class="timerBox"><label>روشن شدن پس از</label><input id="onDelay" type="number" min="1" max="10080" value="30"><div style="font-size:10px;color:#9eacc2;margin-top:5px">دقیقه</div><button onclick="setTimer('on')">تنظیم روشن شدن</button><div class="smallStatus" id="onTimerStatus">غیرفعال</div></div><div class="timerBox"><label>خاموش شدن پس از</label><input id="offDelay" type="number" min="1" max="10080" value="30"><div style="font-size:10px;color:#9eacc2;margin-top:5px">دقیقه</div><button onclick="setTimer('off')">تنظیم خاموش شدن</button><div class="smallStatus" id="offTimerStatus">غیرفعال</div></div></div><div class="notice">هر تایمر مستقل است. زمان‌بندی در حافظه ماژول اجرا می‌شود و به باز بودن برنامه گوشی وابسته نیست.</div></section>
<section class="card"><div class="cardTitle">▦ تقویم هفتگی</div><div class="notice">هر روز را جداگانه فعال کنید و ساعت روشن و خاموش شدن همان روز را تعیین کنید.</div><div id="days"></div><button class="goldBtn" onclick="saveSchedule()">ذخیره تقویم هفتگی</button></section>
<section class="card"><div class="settingsToggle" onclick="document.getElementById('settings').classList.toggle('hidden')"><span>⚙ تنظیمات دستگاه</span><span>⌄</span></div><div id="settings" class="hidden">
<div class="cardTitle" style="margin-top:18px">اتصال به وای‌فای خانه</div>
<button class="goldBtn" id="scanWifiBtn" type="button">جست‌وجوی شبکه‌های اطراف</button>
<select class="field" id="wifiList"><option value="">ابتدا جست‌وجوی شبکه‌ها را بزنید</option></select>
<label class="notice">رمز عبور شبکه انتخاب‌شده</label><input class="field" id="pass" type="password" autocomplete="new-password" placeholder="رمز وای‌فای">
<button class="goldBtn" onclick="saveWifi()">ذخیره و اتصال</button>
<div class="notice" id="wifiInfo">نام شبکه به‌صورت خودکار جست‌وجو می‌شود. شبکه محلی DELTA MINI هنگام اتصال به روتر نیز فعال می‌ماند.</div>
<div class="cardTitle" style="margin-top:22px">فرمان صوتی فارسی آفلاین Diba</div>
<div class="row"><div class="voiceState" id="voiceInfo">برای دریافت یک‌باره مدل فارسی و ذخیره آن روی گوشی، فعال‌سازی را بزنید.</div><input class="switch" type="checkbox" id="voiceToggle"></div>
<div class="notice" id="voiceStatus">پس از دانلود مدل، تشخیص گفتار بدون اینترنت انجام می‌شود. برای استفاده از میکروفن باید این صفحه با HTTPS باز شود.</div>
<div class="notice" id="voiceTranscript">متن فرمان صوتی اینجا نمایش داده می‌شود.</div>
<button class="goldBtn" onclick="syncTime()">همگام‌سازی ساعت گوشی با ماژول</button>
</div></section><div class="footer">DELTA SMART HOME · DELTA MINI</div></main><div class="toast" id="toast"></div>
<script>
const $=id=>document.getElementById(id);
let state=null, schedule=[], renderScheduleKey='', scheduleDirty=false;
const daysFa=['شنبه','یکشنبه','دوشنبه','سه‌شنبه','چهارشنبه','پنجشنبه','جمعه'];
let apiBase='';
function chooseApiBase(){
  if(location.protocol==='http:' && (location.hostname==='192.168.4.1'||location.hostname.endsWith('.local')||location.hostname.startsWith('192.168.'))) return location.origin;
  try{return localStorage.getItem('deltaMiniDeviceBase')||'http://192.168.4.1';}catch{return 'http://192.168.4.1';}
}
apiBase=chooseApiBase().replace(/\/$/,'');
function toast(t){$('toast').textContent=t;$('toast').style.display='block';setTimeout(()=>$('toast').style.display='none',2600)}
function faDate(d){return new Intl.DateTimeFormat('fa-IR',{weekday:'long',year:'numeric',month:'long',day:'numeric'}).format(d)}
function tick(){let d=new Date();$('clock').textContent=d.toLocaleTimeString('fa-IR',{hour12:false});$('date').textContent=faDate(d)}
setInterval(tick,1000);tick();
function scheduleKey(a){return JSON.stringify(a||[])}
function renderDays(){
 const host=$('days'); if(!host)return;
 host.innerHTML=schedule.map((x,i)=>`<div class="day"><div class="dayTop"><span class="dayName">${daysFa[i]}</span><label class="row" style="flex:0;gap:7px;font-size:11px;color:#c4d0e3"><input class="switch" type="checkbox" data-day="${i}" data-field="enabled" ${x.enabled?'checked':''}> فعال</label></div><div class="times"><label>ساعت روشن شدن<input type="time" data-day="${i}" data-field="on" value="${x.on}"></label><label>ساعت خاموش شدن<input type="time" data-day="${i}" data-field="off" value="${x.off}"></label></div></div>`).join('');
 renderScheduleKey=scheduleKey(schedule);
}
$('days').addEventListener('change',e=>{
 const el=e.target.closest('[data-day]');if(!el)return;
 const i=Number(el.dataset.day),field=el.dataset.field;
 schedule[i][field]=field==='enabled'?el.checked:el.value;scheduleDirty=true;
});
async function api(path,body){
 const opts={method:body?'POST':'GET',headers:body?{'Content-Type':'application/x-www-form-urlencoded'}:{},body:body?new URLSearchParams(body):undefined,cache:'no-store',mode:'cors'};
 const r=await fetch(apiBase+path,opts);if(!r.ok)throw Error('HTTP '+r.status);return r.json();
}
function updateTimers(s){
 const on=s.onTimer?Math.max(0,Math.ceil((window._onEnd-Date.now())/1000)):0;
 const off=s.offTimer?Math.max(0,Math.ceil((window._offEnd-Date.now())/1000)):0;
 $('onTimerStatus').textContent=s.onTimer?`فعال · ${on} ثانیه باقی‌مانده`:'غیرفعال';
 $('offTimerStatus').textContent=s.offTimer?`فعال · ${off} ثانیه باقی‌مانده`:'غیرفعال';
}
function paint(s){
 state=s;$('power').classList.toggle('on',!!s.on);$('state').textContent=s.on?'روشن':'خاموش';$('state').classList.toggle('on',!!s.on);
 $('net').textContent=s.sta?`متصل به وای‌فای خانه · ${s.ip||''}`:'متصل به شبکه محلی DELTA MINI';
 window._onEnd=s.onTimer?Date.now()+Math.max(0,Number(s.onRemain)||0)*1000:0;
 window._offEnd=s.offTimer?Date.now()+Math.max(0,Number(s.offRemain)||0)*1000:0;
 updateTimers(s);
 if(!scheduleDirty&&Array.isArray(s.schedule)&&scheduleKey(s.schedule)!==renderScheduleKey){schedule=s.schedule.map(x=>({...x}));renderDays();}
}
async function refresh(){try{const s=await api('/api/state');paint(s);}catch(e){$('net').textContent='ارتباط با ماژول برقرار نیست · '+e.message;}}
$('power').onclick=async()=>{try{const r=await api('/api/relay',{on:state&&state.on?'0':'1'});paint(r);toast('وضعیت لوستر تغییر کرد');}catch(e){toast('ارسال فرمان ناموفق بود: '+e.message);}};
async function setTimer(which){
 const n=Number($(which==='on'?'onDelay':'offDelay').value);
 if(!Number.isInteger(n)||n<1||n>10080)return toast('زمان باید بین ۱ تا ۱۰۰۸۰ دقیقه باشد');
 try{paint(await api('/api/timer',{action:which,minutes:String(n)}));toast('تایمر ذخیره شد');}catch(e){toast('تنظیم تایمر ناموفق بود: '+e.message);}
}
async function saveSchedule(){
 try{const b={};schedule.forEach((x,i)=>{b['e'+i]=x.enabled?'1':'0';b['a'+i]=x.on;b['b'+i]=x.off;});
 const s=await api('/api/schedule',b);scheduleDirty=false;paint(s);toast('تقویم هفتگی ذخیره شد');
 }catch(e){toast('ذخیره تقویم ناموفق بود: '+e.message);}
}
async function scanWifi(){
 $('wifiInfo').textContent='در حال جست‌وجوی شبکه‌های اطراف…';
 try{const r=await api('/api/wifi/scan');const list=$('wifiList');list.innerHTML='';
 if(!r.networks?.length){list.innerHTML='<option value="">شبکه‌ای پیدا نشد؛ دوباره جست‌وجو کنید</option>';}
 else{r.networks.sort((a,b)=>b.rssi-a.rssi);r.networks.forEach(n=>{const o=document.createElement('option');o.value=n.ssid;o.textContent=n.ssid+' · '+n.rssi+' dBm'+(n.secure?' 🔒':' · بدون رمز');list.appendChild(o);});}
 $('wifiInfo').textContent=`${r.networks?.length||0} شبکه پیدا شد. شبکه موردنظر را انتخاب و رمز را وارد کن.`;
 }catch(e){$('wifiInfo').textContent='جست‌وجوی شبکه ناموفق بود: '+e.message;}
}
$('scanWifiBtn').onclick=scanWifi;
async function saveWifi(){
 const ssid=$('wifiList').value,pass=$('pass').value;
 if(!ssid)return toast('ابتدا شبکه را جست‌وجو و انتخاب کن');
 try{
  await api('/api/wifi',{ssid,pass});$('wifiInfo').textContent='اطلاعات ذخیره شد؛ در حال اتصال به روتر…';
  // Save the LAN address on this browser for future use from the HTTPS-hosted app.
  for(let i=0;i<20;i++){await new Promise(r=>setTimeout(r,1000));try{const s=await api('/api/state');if(s.sta&&s.ip&&s.ip!=='0.0.0.0'){localStorage.setItem('deltaMiniDeviceBase','http://'+s.ip);$('wifiInfo').textContent='اتصال برقرار شد. نشانی محلی دستگاه برای استفاده بعدی از نسخه HTTPS ذخیره شد: '+s.ip;break;}}catch{}}
  toast('تنظیمات وای‌فای ذخیره شد');
 }catch(e){$('wifiInfo').textContent='ذخیره وای‌فای ناموفق بود: '+e.message;}
}
async function syncTime(){
 try{const d=new Date(),tz=-d.getTimezoneOffset();await api('/api/time',{epoch:String(Math.floor(d.getTime()/1000)),tz:String(tz)});toast('ساعت ماژول همگام شد');}
 catch(e){toast('همگام‌سازی ساعت ناموفق بود: '+e.message);}
}
setInterval(updateTimers,1000);setInterval(refresh,5000);

async function boot(){schedule=daysFa.map(()=>({enabled:false,on:'18:00',off:'23:00'}));renderDays();await refresh();await syncTime();}
boot();

/* Diba Persian offline STT — Vosk Browser + locally cached Diba model */
const DIBA_MODEL_URL='https://huggingface.co/Dibachain/Diba-STT/resolve/c244182debe853f83a00a03642830e7507a55d1d/browser/diba-stt-fa-small.tar.gz?download=true';
const DIBA_CACHE_DB='delta-mini-diba-v1',DIBA_CACHE_KEY='diba-fa-small-c244182debe853f83a00a03642830e7507a55d1d';
let dibaModel=null,dibaRecognizer=null,dibaStream=null,dibaContext=null,dibaProcessor=null,dibaSource=null,dibaGain=null,dibaLoading=false,dibaActive=false,dibaLast='';
const vInfo=t=>{$('voiceInfo').textContent=t;},vStatus=t=>{$('voiceStatus').textContent=t;};
function dibaNormalize(v){return String(v||'').toLowerCase().replace(/[يى]/g,'ی').replace(/ك/g,'ک').replace(/[۰-۹٠-٩]/g,d=>{const a='۰۱۲۳۴۵۶۷۸۹',b='٠١٢٣٤٥٦٧٨٩';let i=a.indexOf(d);return String(i>=0?i:b.indexOf(d));}).replace(/[ًٌٍَُِّْٰـ]/g,'').replace(/[\u200c\u200f\u200e]/g,' ').replace(/[،؛,.!?؟:]/g,' ').replace(/\s+/g,' ').trim();}
function dibaCacheOpen(){return new Promise((res,rej)=>{const q=indexedDB.open(DIBA_CACHE_DB,1);q.onupgradeneeded=()=>q.result.createObjectStore('models');q.onsuccess=()=>res(q.result);q.onerror=()=>rej(q.error);});}
async function dibaCached(){const db=await dibaCacheOpen();try{return await new Promise((res,rej)=>{const q=db.transaction('models').objectStore('models').get(DIBA_CACHE_KEY);q.onsuccess=()=>res(q.result||null);q.onerror=()=>rej(q.error);});}finally{db.close();}}
async function dibaStore(blob){const db=await dibaCacheOpen();try{await new Promise((res,rej)=>{const tx=db.transaction('models','readwrite');tx.objectStore('models').put(blob,DIBA_CACHE_KEY);tx.oncomplete=res;tx.onerror=()=>rej(tx.error);});}finally{db.close();}}
async function dibaLoad(){
 if(dibaModel?.ready)return true;if(dibaLoading)return false;dibaLoading=true;
 try{
  if(!window.Vosk){
   let lib=null;try{const db=await dibaCacheOpen();lib=await new Promise((res,rej)=>{const q=db.transaction('models').objectStore('models').get('vosk-browser-0.0.8');q.onsuccess=()=>res(q.result||null);q.onerror=()=>rej(q.error);});db.close();}catch{}
   if(!(lib instanceof Blob)||lib.size<10000){
    let response;try{response=await fetch('https://cdn.jsdelivr.net/npm/vosk-browser@0.0.8/dist/vosk.js',{cache:'force-cache'});}catch{}
    if(!response?.ok){response=await fetch('https://unpkg.com/vosk-browser@0.0.8/dist/vosk.js',{cache:'force-cache'});}
    if(!response.ok)throw Error('دریافت کتابخانه آفلاین گفتار ناموفق بود');lib=await response.blob();
    const db=await dibaCacheOpen();await new Promise((res,rej)=>{const tx=db.transaction('models','readwrite');tx.objectStore('models').put(lib,'vosk-browser-0.0.8');tx.oncomplete=res;tx.onerror=()=>rej(tx.error);});db.close();
   }
   const libUrl=URL.createObjectURL(lib);
   await new Promise((res,rej)=>{const s=document.createElement('script');s.src=libUrl;s.onload=()=>res();s.onerror=()=>rej(Error('بارگذاری کتابخانه ذخیره‌شده Vosk ناموفق بود'));document.head.appendChild(s);});
  }
  let blob=await dibaCached().catch(()=>null);
  if(!(blob instanceof Blob)||blob.size<1024*1024){
   vInfo('در حال دانلود مدل فارسی Diba…');
   let r=null,lastErr=null;
   for(let attempt=1;attempt<=3;attempt++){
    try{r=await fetch(DIBA_MODEL_URL,{cache:'no-store'});if(!r.ok)throw Error('HTTP '+r.status);break;}
    catch(err){lastErr=err;r=null;if(attempt<3){vStatus('ارتباط دانلود قطع شد؛ تلاش مجدد '+(attempt+1)+' از 3…');await new Promise(ok=>setTimeout(ok,1200));}}
   }
   if(!r)throw Error('دریافت مدل انجام نشد: '+(lastErr?.message||'خطای شبکه'));
   const total=Number(r.headers.get('content-length')||0);let received=0;const chunks=[];
   if(r.body?.getReader){const reader=r.body.getReader();while(true){const part=await reader.read();if(part.done)break;chunks.push(part.value);received+=part.value.byteLength;const mb=(received/1048576).toFixed(1);if(total){const pct=Math.min(100,Math.round(received*100/total));vStatus(`دانلود مدل دیبا: ${pct}٪  (${mb} از ${(total/1048576).toFixed(1)} مگابایت)`);}else{vStatus(`دانلود مدل دیبا: ${mb} مگابایت دریافت شد…`);}}blob=new Blob(chunks,{type:'application/gzip'});}
   else{blob=await r.blob();received=blob.size;vStatus(`دانلود مدل دیبا: 100٪ (${(received/1048576).toFixed(1)} مگابایت)`);}
   if(blob.size<1024*1024)throw Error('فایل مدل ناقص دریافت شد؛ اتصال اینترنت را بررسی و دوباره تلاش کن.');
   vStatus('دانلود کامل شد؛ در حال ذخیره مدل روی گوشی…');await dibaStore(blob);
   try{await navigator.storage?.persist?.();}catch{}
  }else vInfo('مدل Diba از حافظه گوشی خوانده شد.');
  const url=URL.createObjectURL(blob);dibaModel=new Vosk.Model(url);
  await new Promise((res,rej)=>{const timer=setTimeout(()=>rej(Error('زمان بارگذاری مدل تمام شد')),180000);dibaModel.on('load',()=>{clearTimeout(timer);res();});dibaModel.on('error',e=>{clearTimeout(timer);rej(Error(e?.error||'خطای مدل'))});});
  return true;
 }finally{dibaLoading=false;}
}
function dibaWords(){
 const p=new Set(['[unk]']);
 ['لوستر','چراغ','چراغ روشن','چراغ خاموش','لامپ','لامپ روشن','لامپ خاموش','روشن','روشن کن','چراغ را روشن کن','چراغو روشن کن','لوستر روشن','خاموش','خاموش کن','چراغ را خاموش کن','چراغو خاموش کن','لوستر خاموش','تایمر','دقیقه','ساعت','ثانیه','نیم ساعت','یک ساعت','یک دقیقه','پنج دقیقه','ده دقیقه','بیست دقیقه','سی دقیقه','نیم ساعت دیگه خاموش','نیم ساعت دیگه روشن'].forEach(x=>p.add(x));
 return JSON.stringify([...p]);
}
function dibaCommand(raw){
 const t=dibaNormalize(raw);$('voiceTranscript').textContent='متن خام دیبا: '+raw;
 if(!t)return;
 if(/(?:لوستر|چراغ).*(روشن)|روشن.*(?:لوستر|چراغ)/.test(t)){api('/api/relay',{on:'1'}).then(paint).catch(e=>vStatus(e.message));vStatus('فرمان روشن‌کردن ارسال شد.');return;}
 if(/(?:لوستر|چراغ).*(خاموش)|خاموش.*(?:لوستر|چراغ)/.test(t)){api('/api/relay',{on:'0'}).then(paint).catch(e=>vStatus(e.message));vStatus('فرمان خاموش‌کردن ارسال شد.');return;}
 const nums={'یه':1,'یک':1,'دو':2,'سه':3,'چهار':4,'پنج':5,'شش':6,'هفت':7,'هشت':8,'نه':9,'ده':10,'یازده':11,'دوازده':12,'پانزده':15,'بیست':20,'سی':30,'چهل':40,'پنجاه':50,'شصت':60,'نیم':30};
 let n=0;const digit=t.match(/(?:^|\\s)(\\d{1,3})(?:\\s|$)/);if(digit)n=Number(digit[1]);else for(const [w,v] of Object.entries(nums)){if(t.includes(w)){n=v;break;}}
 const unit=t.includes('ساعت')?60:t.includes('ثانیه')?1:1;let mins=n*unit;if(t.includes('ثانیه'))mins=Math.max(1,Math.ceil(n/60));
 if(n>0&&/دیگه|بعد|تایمر/.test(t)&&/(روشن|خاموش)/.test(t)){
  const action=/خاموش/.test(t)?'off':'on';api('/api/timer',{action,minutes:String(Math.max(1,mins))}).then(paint).catch(e=>vStatus(e.message));vStatus(`تایمر ${action==='off'?'خاموش':'روشن'} شدن ثبت شد.`);return;
 }
 vStatus('فرمان واضح تشخیص داده نشد؛ بگو: چراغ روشن، چراغ خاموش، لوستر روشن یا لوستر خاموش.');
}
async function dibaStart(){
 try{
  if(location.protocol!=='https:'&&location.hostname!=='192.168.4.1'&&!location.hostname.endsWith('.local'))throw Error('برای میکروفن، نسخه HTTPS را باز کن.');
  const C=window.AudioContext||window.webkitAudioContext;if(!dibaContext)dibaContext=new C({sampleRate:16000});
  if(dibaContext.state==='suspended')dibaContext.resume().catch(()=>{});
  await dibaLoad();
  dibaStream=await navigator.mediaDevices.getUserMedia({audio:{echoCancellation:false,noiseSuppression:false,autoGainControl:true,channelCount:1},video:false});
  if(dibaContext.state==='suspended')await dibaContext.resume();
  dibaRecognizer=new dibaModel.KaldiRecognizer(dibaContext.sampleRate,dibaWords());
  dibaRecognizer.on('partialresult',m=>{if(m?.result?.partial)$('voiceTranscript').textContent='متن زنده دیبا: '+m.result.partial;});
  dibaRecognizer.on('result',m=>{const t=m?.result?.text||'';if(t&&t!==dibaLast){dibaLast=t;dibaCommand(t);}});
  dibaSource=dibaContext.createMediaStreamSource(dibaStream);dibaProcessor=dibaContext.createScriptProcessor(2048,1,1);dibaGain=dibaContext.createGain();dibaGain.gain.value=0;
  dibaProcessor.onaudioprocess=e=>{if(!dibaActive||!dibaRecognizer)return;const b=dibaContext.createBuffer(1,e.inputBuffer.length,dibaContext.sampleRate);const input=e.inputBuffer.getChannelData(0);const amplified=new Float32Array(input.length);for(let i=0;i<input.length;i++)amplified[i]=Math.max(-1,Math.min(1,input[i]*2.0));b.copyToChannel(amplified,0);dibaRecognizer.acceptWaveform(b);};
  dibaSource.connect(dibaProcessor);dibaProcessor.connect(dibaGain);dibaGain.connect(dibaContext.destination);dibaActive=true;vInfo('موتور Diba فعال است و فرمان‌های فارسی را آفلاین تشخیص می‌دهد.');vStatus('گوش می‌دهم…');
 }catch(e){vInfo('راه‌اندازی صوت ناموفق بود');vStatus(e.message);$('voiceToggle').checked=false;localStorage.setItem('deltaMiniVoice','0');}
}
function dibaStop(){dibaActive=false;try{dibaProcessor?.disconnect();dibaSource?.disconnect();dibaGain?.disconnect();dibaStream?.getTracks().forEach(t=>t.stop());dibaContext?.close();}catch{}dibaProcessor=dibaSource=dibaGain=dibaStream=dibaContext=null;vInfo('فرمان صوتی غیرفعال است.');}
$('voiceToggle').addEventListener('change',async e=>{
 if(e.target.checked){localStorage.setItem('deltaMiniVoice','1');vInfo('در حال فعال‌سازی و بررسی مدل Diba…');await dibaStart();}
 else{localStorage.setItem('deltaMiniVoice','0');dibaStop();}
});
if(localStorage.getItem('deltaMiniVoice')==='1'){
 $('voiceToggle').checked=true;vInfo('فعال‌سازی قبلی ذخیره شده؛ برای شروع دوباره میکروفن یک‌بار صفحه را لمس کن.');
 const resumeDiba=()=>{if($('voiceToggle').checked&&!dibaActive){document.removeEventListener('pointerdown',resumeDiba,true);dibaStart();}};
 document.addEventListener('pointerdown',resumeDiba,true);
}
</script><script>if("serviceWorker" in navigator && location.protocol==="https:"){window.addEventListener("load",()=>navigator.serviceWorker.register("./sw.js").catch(e=>console.warn("SW",e)));}</script></body></html>
)DELTA_MINI_HTML";
