/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C01581F0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C0026C50 (McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWrite.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C0034420 (__chkstk_0.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C015AC74 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C015AEDC (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C015B160 (FsLibTelemetrySummarizeIoFailureTable.c)
 */

signed __int64 __fastcall NtfsTelemetryPeriodicVolume(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  _QWORD *v4; // r12
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rsi
  signed __int64 v23; // r14
  signed __int64 result; // rax
  int v25; // edi
  int v26; // r8d
  __int64 v27; // r9
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  _OWORD *v33; // rcx
  __int64 v34; // rdx
  __int32 v35; // ebx
  __int32 v36; // edi
  __int32 v37; // esi
  __int32 v38; // r15d
  __int32 v39; // r12d
  int v40; // r9d
  int v41; // r10d
  int v42; // r11d
  unsigned __int64 v43; // [rsp+228h] [rbp-E20h]
  __int32 v44; // [rsp+260h] [rbp-DE8h]
  char v45[4]; // [rsp+264h] [rbp-DE4h] BYREF
  __int32 v46; // [rsp+268h] [rbp-DE0h]
  __int32 v47; // [rsp+26Ch] [rbp-DDCh]
  __int32 v48; // [rsp+270h] [rbp-DD8h]
  __int32 v49; // [rsp+274h] [rbp-DD4h]
  __int32 v50; // [rsp+278h] [rbp-DD0h]
  __int16 v51; // [rsp+27Ch] [rbp-DCCh] BYREF
  __int16 v52; // [rsp+280h] [rbp-DC8h] BYREF
  __int16 v53; // [rsp+284h] [rbp-DC4h] BYREF
  __int16 v54; // [rsp+288h] [rbp-DC0h] BYREF
  __int16 v55; // [rsp+28Ch] [rbp-DBCh] BYREF
  __int16 v56; // [rsp+290h] [rbp-DB8h] BYREF
  __int16 v57; // [rsp+294h] [rbp-DB4h] BYREF
  __int16 v58; // [rsp+298h] [rbp-DB0h] BYREF
  __int16 v59; // [rsp+29Ch] [rbp-DACh] BYREF
  __int32 v60; // [rsp+2A0h] [rbp-DA8h]
  unsigned __int64 v61; // [rsp+2A8h] [rbp-DA0h]
  __int32 v62; // [rsp+2B0h] [rbp-D98h]
  _DWORD *v63; // [rsp+2B8h] [rbp-D90h] BYREF
  unsigned __int64 v64; // [rsp+2C0h] [rbp-D88h]
  __int64 v65; // [rsp+2C8h] [rbp-D80h]
  __int64 v66; // [rsp+2D0h] [rbp-D78h]
  __int64 v67; // [rsp+2D8h] [rbp-D70h]
  __int64 v68; // [rsp+2E0h] [rbp-D68h]
  int v69; // [rsp+2E8h] [rbp-D60h] BYREF
  int v70; // [rsp+2ECh] [rbp-D5Ch] BYREF
  int v71; // [rsp+2F0h] [rbp-D58h] BYREF
  int v72; // [rsp+2F4h] [rbp-D54h] BYREF
  int v73; // [rsp+2F8h] [rbp-D50h] BYREF
  int v74; // [rsp+2FCh] [rbp-D4Ch] BYREF
  int v75; // [rsp+300h] [rbp-D48h] BYREF
  int v76; // [rsp+304h] [rbp-D44h] BYREF
  int v77; // [rsp+308h] [rbp-D40h] BYREF
  int v78; // [rsp+30Ch] [rbp-D3Ch] BYREF
  int v79; // [rsp+310h] [rbp-D38h] BYREF
  int v80; // [rsp+314h] [rbp-D34h] BYREF
  __int32 v81; // [rsp+318h] [rbp-D30h] BYREF
  __int32 v82; // [rsp+31Ch] [rbp-D2Ch] BYREF
  __int32 v83; // [rsp+320h] [rbp-D28h] BYREF
  __int32 v84; // [rsp+324h] [rbp-D24h] BYREF
  __int32 v85; // [rsp+328h] [rbp-D20h] BYREF
  int v86; // [rsp+32Ch] [rbp-D1Ch] BYREF
  int v87; // [rsp+330h] [rbp-D18h] BYREF
  __int64 v88; // [rsp+338h] [rbp-D10h] BYREF
  int v89; // [rsp+340h] [rbp-D08h] BYREF
  int v90; // [rsp+344h] [rbp-D04h] BYREF
  int v91; // [rsp+348h] [rbp-D00h] BYREF
  int v92; // [rsp+34Ch] [rbp-CFCh] BYREF
  _OWORD v93[8]; // [rsp+350h] [rbp-CF8h] BYREF
  __int64 v94; // [rsp+3D0h] [rbp-C78h]
  __int64 v95; // [rsp+3D8h] [rbp-C70h]
  __int64 v96; // [rsp+3E0h] [rbp-C68h]
  __int64 v97; // [rsp+3E8h] [rbp-C60h]
  __int64 v98; // [rsp+3F0h] [rbp-C58h]
  __int64 v99; // [rsp+3F8h] [rbp-C50h]
  __int64 v100; // [rsp+400h] [rbp-C48h]
  __int64 v101; // [rsp+408h] [rbp-C40h]
  __int64 v102; // [rsp+410h] [rbp-C38h]
  __int64 v103; // [rsp+418h] [rbp-C30h]
  __int64 v104; // [rsp+420h] [rbp-C28h]
  __int64 v105; // [rsp+428h] [rbp-C20h]
  __int64 v106; // [rsp+430h] [rbp-C18h]
  __int64 v107; // [rsp+438h] [rbp-C10h]
  __int64 v108; // [rsp+440h] [rbp-C08h]
  __int64 v109; // [rsp+448h] [rbp-C00h]
  __int64 v110; // [rsp+450h] [rbp-BF8h]
  __int64 v111; // [rsp+458h] [rbp-BF0h]
  __int64 v112; // [rsp+460h] [rbp-BE8h]
  __int64 v113; // [rsp+468h] [rbp-BE0h]
  __int64 v114; // [rsp+470h] [rbp-BD8h]
  __int64 v115; // [rsp+478h] [rbp-BD0h]
  __int64 v116; // [rsp+480h] [rbp-BC8h]
  __int64 v117; // [rsp+488h] [rbp-BC0h]
  __int64 v118; // [rsp+490h] [rbp-BB8h]
  __int64 v119; // [rsp+498h] [rbp-BB0h]
  __int64 v120; // [rsp+4A0h] [rbp-BA8h]
  unsigned __int64 v121; // [rsp+4A8h] [rbp-BA0h]
  unsigned __int64 v122; // [rsp+4B0h] [rbp-B98h]
  __int64 v123; // [rsp+4B8h] [rbp-B90h]
  __int64 v124; // [rsp+4C0h] [rbp-B88h]
  PVOID P[2]; // [rsp+4C8h] [rbp-B80h] BYREF
  __int64 v126; // [rsp+4D8h] [rbp-B70h]
  _QWORD v127[62]; // [rsp+4E0h] [rbp-B68h] BYREF
  __int64 v128; // [rsp+6D0h] [rbp-978h] BYREF
  __int64 v129; // [rsp+6D8h] [rbp-970h] BYREF
  __int64 v130; // [rsp+6E0h] [rbp-968h] BYREF
  __int64 v131; // [rsp+6E8h] [rbp-960h] BYREF
  __int64 v132; // [rsp+6F0h] [rbp-958h] BYREF
  __int64 v133; // [rsp+6F8h] [rbp-950h] BYREF
  __int64 v134; // [rsp+700h] [rbp-948h] BYREF
  __int64 v135; // [rsp+708h] [rbp-940h] BYREF
  __int64 v136; // [rsp+710h] [rbp-938h] BYREF
  __int64 v137; // [rsp+718h] [rbp-930h] BYREF
  __int64 v138; // [rsp+720h] [rbp-928h] BYREF
  __int64 v139; // [rsp+728h] [rbp-920h] BYREF
  __int64 v140; // [rsp+730h] [rbp-918h] BYREF
  __int64 v141; // [rsp+738h] [rbp-910h] BYREF
  __int64 v142; // [rsp+740h] [rbp-908h] BYREF
  __int64 v143; // [rsp+748h] [rbp-900h] BYREF
  __int64 v144; // [rsp+750h] [rbp-8F8h] BYREF
  _QWORD v145[2]; // [rsp+758h] [rbp-8F0h] BYREF
  unsigned __int64 v146; // [rsp+768h] [rbp-8E0h]
  signed __int64 v147; // [rsp+770h] [rbp-8D8h]
  __int64 v148; // [rsp+778h] [rbp-8D0h] BYREF
  signed __int64 v149; // [rsp+780h] [rbp-8C8h] BYREF
  __int64 v150; // [rsp+788h] [rbp-8C0h] BYREF
  __int64 v151; // [rsp+790h] [rbp-8B8h] BYREF
  __int64 v152; // [rsp+798h] [rbp-8B0h] BYREF
  __int64 v153; // [rsp+7A0h] [rbp-8A8h] BYREF
  __int64 v154; // [rsp+7A8h] [rbp-8A0h] BYREF
  __int64 v155; // [rsp+7B0h] [rbp-898h] BYREF
  __int64 v156; // [rsp+7B8h] [rbp-890h] BYREF
  __int64 v157; // [rsp+7C0h] [rbp-888h] BYREF
  __int64 v158; // [rsp+7C8h] [rbp-880h] BYREF
  __int64 v159; // [rsp+7D0h] [rbp-878h] BYREF
  __int64 v160; // [rsp+7D8h] [rbp-870h] BYREF
  __int64 v161; // [rsp+7E0h] [rbp-868h] BYREF
  __int64 v162; // [rsp+7E8h] [rbp-860h] BYREF
  __int64 v163; // [rsp+7F0h] [rbp-858h] BYREF
  __int64 v164; // [rsp+7F8h] [rbp-850h] BYREF
  __int64 v165; // [rsp+800h] [rbp-848h] BYREF
  __int64 v166; // [rsp+808h] [rbp-840h] BYREF
  __int64 v167; // [rsp+810h] [rbp-838h] BYREF
  __int64 v168; // [rsp+818h] [rbp-830h] BYREF
  __int64 v169; // [rsp+820h] [rbp-828h] BYREF
  __int64 v170; // [rsp+828h] [rbp-820h] BYREF
  __int64 v171; // [rsp+830h] [rbp-818h] BYREF
  __int64 v172; // [rsp+838h] [rbp-810h] BYREF
  __int64 v173; // [rsp+840h] [rbp-808h] BYREF
  __int64 v174; // [rsp+848h] [rbp-800h] BYREF
  __int64 v175; // [rsp+850h] [rbp-7F8h] BYREF
  __int64 v176; // [rsp+858h] [rbp-7F0h] BYREF
  __int64 v177; // [rsp+860h] [rbp-7E8h] BYREF
  __int64 v178; // [rsp+868h] [rbp-7E0h] BYREF
  __int64 v179; // [rsp+870h] [rbp-7D8h] BYREF
  __int64 v180; // [rsp+878h] [rbp-7D0h] BYREF
  __int64 v181; // [rsp+880h] [rbp-7C8h] BYREF
  __int64 v182; // [rsp+888h] [rbp-7C0h] BYREF
  __int64 v183; // [rsp+890h] [rbp-7B8h] BYREF
  __int64 v184; // [rsp+898h] [rbp-7B0h] BYREF
  __int64 v185; // [rsp+8A0h] [rbp-7A8h] BYREF
  __int64 v186; // [rsp+8A8h] [rbp-7A0h] BYREF
  __int64 v187; // [rsp+8B0h] [rbp-798h] BYREF
  __int64 v188; // [rsp+8B8h] [rbp-790h]
  __int64 v189; // [rsp+8C0h] [rbp-788h]
  __int64 v190; // [rsp+8C8h] [rbp-780h]
  __int64 v191; // [rsp+8D0h] [rbp-778h]
  __int64 v192; // [rsp+8D8h] [rbp-770h]
  __int64 v193; // [rsp+8E0h] [rbp-768h]
  __int64 v194; // [rsp+8E8h] [rbp-760h]
  __int64 v195; // [rsp+8F0h] [rbp-758h]
  __int64 v196; // [rsp+8F8h] [rbp-750h]
  __int64 v197; // [rsp+900h] [rbp-748h]
  __int64 v198; // [rsp+908h] [rbp-740h]
  __int64 v199; // [rsp+910h] [rbp-738h]
  __int64 v200; // [rsp+918h] [rbp-730h]
  __int64 v201; // [rsp+920h] [rbp-728h]
  char v202[32]; // [rsp+930h] [rbp-718h] BYREF
  __int64 *v203; // [rsp+950h] [rbp-6F8h]
  __int64 v204; // [rsp+958h] [rbp-6F0h]
  __int64 v205; // [rsp+960h] [rbp-6E8h]
  __int64 v206; // [rsp+968h] [rbp-6E0h]
  int *v207; // [rsp+970h] [rbp-6D8h]
  __int64 v208; // [rsp+978h] [rbp-6D0h]
  __int64 v209; // [rsp+980h] [rbp-6C8h]
  __int64 v210; // [rsp+988h] [rbp-6C0h]
  __int64 v211; // [rsp+990h] [rbp-6B8h]
  __int64 v212; // [rsp+998h] [rbp-6B0h]
  __int64 v213; // [rsp+9A0h] [rbp-6A8h]
  __int64 v214; // [rsp+9A8h] [rbp-6A0h]
  int *v215; // [rsp+9B0h] [rbp-698h]
  __int64 v216; // [rsp+9B8h] [rbp-690h]
  int *v217; // [rsp+9C0h] [rbp-688h]
  __int64 v218; // [rsp+9C8h] [rbp-680h]
  __int64 *v219; // [rsp+9D0h] [rbp-678h]
  __int64 v220; // [rsp+9D8h] [rbp-670h]
  int *v221; // [rsp+9E0h] [rbp-668h]
  __int64 v222; // [rsp+9E8h] [rbp-660h]
  __int64 *v223; // [rsp+9F0h] [rbp-658h]
  __int64 v224; // [rsp+9F8h] [rbp-650h]
  __int64 *v225; // [rsp+A00h] [rbp-648h]
  __int64 v226; // [rsp+A08h] [rbp-640h]
  __int64 *v227; // [rsp+A10h] [rbp-638h]
  __int64 v228; // [rsp+A18h] [rbp-630h]
  __int64 *v229; // [rsp+A20h] [rbp-628h]
  __int64 v230; // [rsp+A28h] [rbp-620h]
  __int64 *v231; // [rsp+A30h] [rbp-618h]
  __int64 v232; // [rsp+A38h] [rbp-610h]
  __int64 *v233; // [rsp+A40h] [rbp-608h]
  __int64 v234; // [rsp+A48h] [rbp-600h]
  __int64 *v235; // [rsp+A50h] [rbp-5F8h]
  __int64 v236; // [rsp+A58h] [rbp-5F0h]
  __int64 *v237; // [rsp+A60h] [rbp-5E8h]
  __int64 v238; // [rsp+A68h] [rbp-5E0h]
  __int64 *v239; // [rsp+A70h] [rbp-5D8h]
  __int64 v240; // [rsp+A78h] [rbp-5D0h]
  __int64 *v241; // [rsp+A80h] [rbp-5C8h]
  __int64 v242; // [rsp+A88h] [rbp-5C0h]
  __int64 *v243; // [rsp+A90h] [rbp-5B8h]
  __int64 v244; // [rsp+A98h] [rbp-5B0h]
  int *v245; // [rsp+AA0h] [rbp-5A8h]
  __int64 v246; // [rsp+AA8h] [rbp-5A0h]
  int *v247; // [rsp+AB0h] [rbp-598h]
  __int64 v248; // [rsp+AB8h] [rbp-590h]
  __int64 *v249; // [rsp+AC0h] [rbp-588h]
  __int64 v250; // [rsp+AC8h] [rbp-580h]
  _OWORD *v251; // [rsp+AD0h] [rbp-578h]
  __int64 v252; // [rsp+AD8h] [rbp-570h]
  int *v253; // [rsp+AE0h] [rbp-568h]
  __int64 v254; // [rsp+AE8h] [rbp-560h]
  int *v255; // [rsp+AF0h] [rbp-558h]
  __int64 v256; // [rsp+AF8h] [rbp-550h]
  int *v257; // [rsp+B00h] [rbp-548h]
  __int64 v258; // [rsp+B08h] [rbp-540h]
  __int64 *v259; // [rsp+B10h] [rbp-538h]
  __int64 v260; // [rsp+B18h] [rbp-530h]
  __int64 *v261; // [rsp+B20h] [rbp-528h]
  __int64 v262; // [rsp+B28h] [rbp-520h]
  __int64 *v263; // [rsp+B30h] [rbp-518h]
  __int64 v264; // [rsp+B38h] [rbp-510h]
  __int64 *v265; // [rsp+B40h] [rbp-508h]
  __int64 v266; // [rsp+B48h] [rbp-500h]
  __int64 *v267; // [rsp+B50h] [rbp-4F8h]
  __int64 v268; // [rsp+B58h] [rbp-4F0h]
  __int64 *v269; // [rsp+B60h] [rbp-4E8h]
  __int64 v270; // [rsp+B68h] [rbp-4E0h]
  int *v271; // [rsp+B70h] [rbp-4D8h]
  __int64 v272; // [rsp+B78h] [rbp-4D0h]
  __int16 *v273; // [rsp+B80h] [rbp-4C8h]
  __int64 v274; // [rsp+B88h] [rbp-4C0h]
  __int64 *v275; // [rsp+B90h] [rbp-4B8h]
  __int64 v276; // [rsp+B98h] [rbp-4B0h]
  int *v277; // [rsp+BA0h] [rbp-4A8h]
  __int64 v278; // [rsp+BA8h] [rbp-4A0h]
  int *v279; // [rsp+BB0h] [rbp-498h]
  __int64 v280; // [rsp+BB8h] [rbp-490h]
  int *v281; // [rsp+BC0h] [rbp-488h]
  __int64 v282; // [rsp+BC8h] [rbp-480h]
  int *v283; // [rsp+BD0h] [rbp-478h]
  __int64 v284; // [rsp+BD8h] [rbp-470h]
  __int16 *v285; // [rsp+BE0h] [rbp-468h]
  __int64 v286; // [rsp+BE8h] [rbp-460h]
  _DWORD *v287; // [rsp+BF0h] [rbp-458h]
  int v288; // [rsp+BF8h] [rbp-450h]
  int v289; // [rsp+BFCh] [rbp-44Ch]
  __int16 *v290; // [rsp+C00h] [rbp-448h]
  __int64 v291; // [rsp+C08h] [rbp-440h]
  _DWORD *v292; // [rsp+C10h] [rbp-438h]
  int v293; // [rsp+C18h] [rbp-430h]
  int v294; // [rsp+C1Ch] [rbp-42Ch]
  __int16 *v295; // [rsp+C20h] [rbp-428h]
  __int64 v296; // [rsp+C28h] [rbp-420h]
  _DWORD *v297; // [rsp+C30h] [rbp-418h]
  int v298; // [rsp+C38h] [rbp-410h]
  int v299; // [rsp+C3Ch] [rbp-40Ch]
  __int16 *v300; // [rsp+C40h] [rbp-408h]
  __int64 v301; // [rsp+C48h] [rbp-400h]
  _DWORD *v302; // [rsp+C50h] [rbp-3F8h]
  int v303; // [rsp+C58h] [rbp-3F0h]
  int v304; // [rsp+C5Ch] [rbp-3ECh]
  __int16 *v305; // [rsp+C60h] [rbp-3E8h]
  __int64 v306; // [rsp+C68h] [rbp-3E0h]
  _DWORD *v307; // [rsp+C70h] [rbp-3D8h]
  int v308; // [rsp+C78h] [rbp-3D0h]
  int v309; // [rsp+C7Ch] [rbp-3CCh]
  __int16 *v310; // [rsp+C80h] [rbp-3C8h]
  __int64 v311; // [rsp+C88h] [rbp-3C0h]
  _DWORD *v312; // [rsp+C90h] [rbp-3B8h]
  int v313; // [rsp+C98h] [rbp-3B0h]
  int v314; // [rsp+C9Ch] [rbp-3ACh]
  __int16 *v315; // [rsp+CA0h] [rbp-3A8h]
  __int64 v316; // [rsp+CA8h] [rbp-3A0h]
  _DWORD *v317; // [rsp+CB0h] [rbp-398h]
  int v318; // [rsp+CB8h] [rbp-390h]
  int v319; // [rsp+CBCh] [rbp-38Ch]
  _QWORD *v320; // [rsp+CC0h] [rbp-388h]
  __int64 v321; // [rsp+CC8h] [rbp-380h]
  __int16 *v322; // [rsp+CD0h] [rbp-378h]
  __int64 v323; // [rsp+CD8h] [rbp-370h]
  __int64 v324; // [rsp+CE0h] [rbp-368h]
  int v325; // [rsp+CE8h] [rbp-360h]
  int v326; // [rsp+CECh] [rbp-35Ch]
  char v327[32]; // [rsp+CF0h] [rbp-358h] BYREF
  __int64 *v328; // [rsp+D10h] [rbp-338h]
  __int64 v329; // [rsp+D18h] [rbp-330h]
  __int64 v330; // [rsp+D20h] [rbp-328h]
  __int64 v331; // [rsp+D28h] [rbp-320h]
  int *v332; // [rsp+D30h] [rbp-318h]
  __int64 v333; // [rsp+D38h] [rbp-310h]
  __int64 v334; // [rsp+D40h] [rbp-308h]
  __int64 v335; // [rsp+D48h] [rbp-300h]
  __int64 v336; // [rsp+D50h] [rbp-2F8h]
  __int64 v337; // [rsp+D58h] [rbp-2F0h]
  signed __int64 *v338; // [rsp+D60h] [rbp-2E8h]
  __int64 v339; // [rsp+D68h] [rbp-2E0h]
  int *v340; // [rsp+D70h] [rbp-2D8h]
  __int64 v341; // [rsp+D78h] [rbp-2D0h]
  int *v342; // [rsp+D80h] [rbp-2C8h]
  __int64 v343; // [rsp+D88h] [rbp-2C0h]
  __int32 *v344; // [rsp+D90h] [rbp-2B8h]
  __int64 v345; // [rsp+D98h] [rbp-2B0h]
  __int32 *v346; // [rsp+DA0h] [rbp-2A8h]
  __int64 v347; // [rsp+DA8h] [rbp-2A0h]
  __int32 *v348; // [rsp+DB0h] [rbp-298h]
  __int64 v349; // [rsp+DB8h] [rbp-290h]
  __int32 *v350; // [rsp+DC0h] [rbp-288h]
  __int64 v351; // [rsp+DC8h] [rbp-280h]
  __int32 *v352; // [rsp+DD0h] [rbp-278h]
  __int64 v353; // [rsp+DD8h] [rbp-270h]
  __int64 *v354; // [rsp+DE0h] [rbp-268h]
  __int64 v355; // [rsp+DE8h] [rbp-260h]
  __int64 *v356; // [rsp+DF0h] [rbp-258h]
  __int64 v357; // [rsp+DF8h] [rbp-250h]
  __int64 *v358; // [rsp+E00h] [rbp-248h]
  __int64 v359; // [rsp+E08h] [rbp-240h]
  __int64 *v360; // [rsp+E10h] [rbp-238h]
  __int64 v361; // [rsp+E18h] [rbp-230h]
  __int64 *v362; // [rsp+E20h] [rbp-228h]
  __int64 v363; // [rsp+E28h] [rbp-220h]
  __int64 *v364; // [rsp+E30h] [rbp-218h]
  __int64 v365; // [rsp+E38h] [rbp-210h]
  __int64 *v366; // [rsp+E40h] [rbp-208h]
  __int64 v367; // [rsp+E48h] [rbp-200h]
  __int64 *v368; // [rsp+E50h] [rbp-1F8h]
  __int64 v369; // [rsp+E58h] [rbp-1F0h]
  __int64 *v370; // [rsp+E60h] [rbp-1E8h]
  __int64 v371; // [rsp+E68h] [rbp-1E0h]
  __int64 *v372; // [rsp+E70h] [rbp-1D8h]
  __int64 v373; // [rsp+E78h] [rbp-1D0h]
  __int64 *v374; // [rsp+E80h] [rbp-1C8h]
  __int64 v375; // [rsp+E88h] [rbp-1C0h]
  __int64 *v376; // [rsp+E90h] [rbp-1B8h]
  __int64 v377; // [rsp+E98h] [rbp-1B0h]
  __int64 *v378; // [rsp+EA0h] [rbp-1A8h]
  __int64 v379; // [rsp+EA8h] [rbp-1A0h]
  __int64 *v380; // [rsp+EB0h] [rbp-198h]
  __int64 v381; // [rsp+EB8h] [rbp-190h]
  __int64 *v382; // [rsp+EC0h] [rbp-188h]
  __int64 v383; // [rsp+EC8h] [rbp-180h]
  __int64 *v384; // [rsp+ED0h] [rbp-178h]
  __int64 v385; // [rsp+ED8h] [rbp-170h]
  __int64 *v386; // [rsp+EE0h] [rbp-168h]
  __int64 v387; // [rsp+EE8h] [rbp-160h]
  __int64 *v388; // [rsp+EF0h] [rbp-158h]
  __int64 v389; // [rsp+EF8h] [rbp-150h]
  __int64 *v390; // [rsp+F00h] [rbp-148h]
  __int64 v391; // [rsp+F08h] [rbp-140h]
  __int64 *v392; // [rsp+F10h] [rbp-138h]
  __int64 v393; // [rsp+F18h] [rbp-130h]
  __int64 *v394; // [rsp+F20h] [rbp-128h]
  __int64 v395; // [rsp+F28h] [rbp-120h]
  __int64 *v396; // [rsp+F30h] [rbp-118h]
  __int64 v397; // [rsp+F38h] [rbp-110h]
  __int64 *v398; // [rsp+F40h] [rbp-108h]
  __int64 v399; // [rsp+F48h] [rbp-100h]
  __int64 *v400; // [rsp+F50h] [rbp-F8h]
  __int64 v401; // [rsp+F58h] [rbp-F0h]
  __int64 *v402; // [rsp+F60h] [rbp-E8h]
  __int64 v403; // [rsp+F68h] [rbp-E0h]
  __int64 *v404; // [rsp+F70h] [rbp-D8h]
  __int64 v405; // [rsp+F78h] [rbp-D0h]
  int *v406; // [rsp+F80h] [rbp-C8h]
  __int64 v407; // [rsp+F88h] [rbp-C0h]
  __int64 *v408; // [rsp+F90h] [rbp-B8h]
  __int64 v409; // [rsp+F98h] [rbp-B0h]
  __int64 *v410; // [rsp+FA0h] [rbp-A8h]
  __int64 v411; // [rsp+FA8h] [rbp-A0h]
  __int64 *v412; // [rsp+FB0h] [rbp-98h]
  __int64 v413; // [rsp+FB8h] [rbp-90h]
  __int64 *v414; // [rsp+FC0h] [rbp-88h]
  __int64 v415; // [rsp+FC8h] [rbp-80h]
  __int64 *v416; // [rsp+FD0h] [rbp-78h]
  __int64 v417; // [rsp+FD8h] [rbp-70h]
  __int64 *v418; // [rsp+FE0h] [rbp-68h]
  __int64 v419; // [rsp+FE8h] [rbp-60h]
  __int64 *v420; // [rsp+FF0h] [rbp-58h]
  __int64 v421; // [rsp+FF8h] [rbp-50h]
  __int64 *v422; // [rsp+1000h] [rbp-48h]
  __int64 v423; // [rsp+1008h] [rbp-40h]

  v2 = a2;
  v67 = a2;
  v64 = a1;
  *(_OWORD *)P = 0LL;
  v45[0] = 0;
  v63 = 0LL;
  v88 = 0LL;
  v3 = MEMORY[0xFFFFF78000000320];
  v65 = MEMORY[0xFFFFF78000000320];
  memset(&v93[1], 0, 0x68uLL);
  memset(v127, 0, sizeof(v127));
  v4 = *(_QWORD **)(v2 + 9688);
  v66 = (__int64)v4;
  v5 = *(_QWORD *)(v2 + 9696);
  v68 = v5;
  if ( NtfsNumberProcessors )
  {
    v6 = *(_QWORD *)(v2 + 808) + 120LL;
    v61 = (unsigned int)NtfsNumberProcessors;
    v7 = *(_QWORD *)&v93[7];
    v8 = *((_QWORD *)&v93[6] + 1);
    v9 = *(_QWORD *)&v93[6];
    v10 = *((_QWORD *)&v93[5] + 1);
    v11 = *(_QWORD *)&v93[5];
    v12 = *((_QWORD *)&v93[4] + 1);
    v13 = *(_QWORD *)&v93[4];
    v14 = *((_QWORD *)&v93[3] + 1);
    v15 = *(_QWORD *)&v93[3];
    v16 = *((_QWORD *)&v93[2] + 1);
    v17 = *(_QWORD *)&v93[2];
    v18 = *((_QWORD *)&v93[1] + 1);
    do
    {
      v18 += *(_QWORD *)(v6 - 112);
      v17 += *(_QWORD *)(v6 - 104);
      v16 += *(_QWORD *)(v6 - 96);
      v15 += *(_QWORD *)(v6 - 88);
      v14 += *(_QWORD *)(v6 - 80);
      v13 += *(_QWORD *)(v6 - 72);
      v12 += *(_QWORD *)(v6 - 64);
      v11 += *(_QWORD *)(v6 - 56);
      v10 += *(_QWORD *)(v6 - 48);
      v9 += *(_QWORD *)(v6 - 40);
      v8 += *(_QWORD *)(v6 - 32);
      v7 += *(_QWORD *)(v6 - 24);
      LODWORD(v127[0]) += *(_DWORD *)(v6 - 16);
      v127[1] += *(_QWORD *)(v6 - 8);
      v127[2] += *(_QWORD *)v6;
      v127[3] += *(_QWORD *)(v6 + 8);
      v127[4] += *(_QWORD *)(v6 + 16);
      v127[9] += *(_QWORD *)(v6 + 56);
      v127[10] += *(_QWORD *)(v6 + 64);
      v127[15] += *(_QWORD *)(v6 + 104);
      v127[16] += *(_QWORD *)(v6 + 112);
      v127[17] += *(_QWORD *)(v6 + 120);
      v127[18] += *(_QWORD *)(v6 + 128);
      v127[19] += *(_QWORD *)(v6 + 136);
      v127[20] += *(_QWORD *)(v6 + 144);
      v127[21] += *(_QWORD *)(v6 + 152);
      v127[22] += *(_QWORD *)(v6 + 160);
      v127[27] += *(_QWORD *)(v6 + 200);
      v127[28] += *(_QWORD *)(v6 + 208);
      v127[29] += *(_QWORD *)(v6 + 216);
      v127[30] += *(_QWORD *)(v6 + 224);
      v127[35] += *(_QWORD *)(v6 + 264);
      v127[36] += *(_QWORD *)(v6 + 272);
      v127[37] += *(_QWORD *)(v6 + 280);
      v127[38] += *(_QWORD *)(v6 + 288);
      v127[39] += *(_QWORD *)(v6 + 296);
      v127[40] += *(_QWORD *)(v6 + 304);
      v127[41] += *(_QWORD *)(v6 + 312);
      v127[42] += *(_QWORD *)(v6 + 320);
      LODWORD(v127[43]) += *(_DWORD *)(v6 + 328);
      v127[46] += *(_QWORD *)(v6 + 352);
      LODWORD(v127[44]) += *(_DWORD *)(v6 + 336);
      HIDWORD(v127[44]) += *(_DWORD *)(v6 + 340);
      LODWORD(v127[45]) += *(_DWORD *)(v6 + 344);
      LODWORD(v127[50]) += *(_DWORD *)(v6 + 384);
      v127[51] += *(_QWORD *)(v6 + 392);
      v127[52] += *(_QWORD *)(v6 + 400);
      v127[53] += *(_QWORD *)(v6 + 408);
      v127[54] += *(_QWORD *)(v6 + 416);
      v127[55] += *(_QWORD *)(v6 + 424);
      v127[56] += *(_QWORD *)(v6 + 432);
      v127[57] += *(_QWORD *)(v6 + 440);
      v127[58] += *(_QWORD *)(v6 + 448);
      v127[59] += *(_QWORD *)(v6 + 456);
      v127[60] += *(_QWORD *)(v6 + 464);
      v127[61] += *(_QWORD *)(v6 + 472);
      v6 += 640LL;
      --v61;
    }
    while ( v61 );
    *(_QWORD *)&v93[7] = v7;
    *((_QWORD *)&v93[6] + 1) = v8;
    *(_QWORD *)&v93[6] = v9;
    *((_QWORD *)&v93[5] + 1) = v10;
    *(_QWORD *)&v93[5] = v11;
    *((_QWORD *)&v93[4] + 1) = v12;
    *(_QWORD *)&v93[4] = v13;
    *((_QWORD *)&v93[3] + 1) = v14;
    *(_QWORD *)&v93[3] = v15;
    *((_QWORD *)&v93[2] + 1) = v16;
    *(_QWORD *)&v93[2] = v17;
    *((_QWORD *)&v93[1] + 1) = v18;
    v5 = v68;
    v2 = v67;
    v4 = (_QWORD *)v66;
    v3 = v65;
  }
  v19 = &v187;
  v20 = 0LL;
  v21 = 15LL;
  do
  {
    *v19 = _InterlockedExchange64((volatile __int64 *)(v20 + v2 + 9376), 0LL);
    v20 += 8LL;
    ++v19;
    --v21;
  }
  while ( v21 );
  v22 = (unsigned int)dword_1C0094A50 * (v3 - qword_1C00948C0);
  v4[1] = *((_QWORD *)&v93[1] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 8LL);
  v4[2] = *(_QWORD *)&v93[2] - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 16LL);
  v4[3] = *((_QWORD *)&v93[2] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 24LL);
  v4[4] = *(_QWORD *)&v93[3] - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 32LL);
  v4[5] = *((_QWORD *)&v93[3] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 40LL);
  v4[6] = *(_QWORD *)&v93[4] - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 48LL);
  v4[7] = *((_QWORD *)&v93[4] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 56LL);
  v4[8] = *(_QWORD *)&v93[5] - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 64LL);
  v4[9] = *((_QWORD *)&v93[5] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 72LL);
  v4[10] = *(_QWORD *)&v93[6] - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 80LL);
  v4[11] = *((_QWORD *)&v93[6] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 88LL);
  v4[12] = *(_QWORD *)&v93[7] - *(_QWORD *)(*(_QWORD *)(v2 + 9688) + 96LL);
  *(_DWORD *)v5 = LODWORD(v127[0]) - **(_DWORD **)(v2 + 9696);
  *(_QWORD *)(v5 + 8) = v127[1] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 8LL);
  *(_QWORD *)(v5 + 16) = v127[2] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 16LL);
  *(_QWORD *)(v5 + 24) = v127[3] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 24LL);
  *(_QWORD *)(v5 + 32) = v127[4] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 32LL);
  *(_QWORD *)(v5 + 72) = v127[9] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 72LL);
  *(_QWORD *)(v5 + 80) = v127[10] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 80LL);
  *(_QWORD *)(v5 + 120) = v127[15] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 120LL);
  *(_QWORD *)(v5 + 128) = v127[16] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 128LL);
  *(_QWORD *)(v5 + 136) = v127[17] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 136LL);
  *(_QWORD *)(v5 + 144) = v127[18] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 144LL);
  *(_QWORD *)(v5 + 152) = v127[19] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 152LL);
  *(_QWORD *)(v5 + 160) = v127[20] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 160LL);
  *(_QWORD *)(v5 + 168) = v127[21] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 168LL);
  *(_QWORD *)(v5 + 176) = v127[22] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 176LL);
  *(_QWORD *)(v5 + 216) = v127[27] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 216LL);
  *(_QWORD *)(v5 + 224) = v127[28] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 224LL);
  *(_QWORD *)(v5 + 232) = v127[29] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 232LL);
  *(_QWORD *)(v5 + 240) = v127[30] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 240LL);
  *(_QWORD *)(v5 + 280) = v127[35] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 280LL);
  *(_QWORD *)(v5 + 288) = v127[36] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 288LL);
  *(_QWORD *)(v5 + 296) = v127[37] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 296LL);
  *(_QWORD *)(v5 + 304) = v127[38] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 304LL);
  *(_QWORD *)(v5 + 312) = v127[39] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 312LL);
  *(_QWORD *)(v5 + 320) = v127[40] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 320LL);
  *(_QWORD *)(v5 + 328) = v127[41] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 328LL);
  *(_QWORD *)(v5 + 336) = v127[42] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 336LL);
  *(_DWORD *)(v5 + 344) = LODWORD(v127[43]) - *(_DWORD *)(*(_QWORD *)(v2 + 9696) + 344LL);
  *(_QWORD *)(v5 + 368) = v127[46] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 368LL);
  *(_DWORD *)(v5 + 352) = LODWORD(v127[44]) - *(_DWORD *)(*(_QWORD *)(v2 + 9696) + 352LL);
  *(_DWORD *)(v5 + 356) = HIDWORD(v127[44]) - *(_DWORD *)(*(_QWORD *)(v2 + 9696) + 356LL);
  *(_DWORD *)(v5 + 360) = LODWORD(v127[45]) - *(_DWORD *)(*(_QWORD *)(v2 + 9696) + 360LL);
  *(_DWORD *)(v5 + 400) = LODWORD(v127[50]) - *(_DWORD *)(*(_QWORD *)(v2 + 9696) + 400LL);
  *(_QWORD *)(v5 + 408) = v127[51] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 408LL);
  *(_QWORD *)(v5 + 416) = v127[52] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 416LL);
  *(_QWORD *)(v5 + 424) = v127[53] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 424LL);
  *(_QWORD *)(v5 + 432) = v127[54] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 432LL);
  *(_QWORD *)(v5 + 440) = v127[55] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 440LL);
  *(_QWORD *)(v5 + 448) = v127[56] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 448LL);
  *(_QWORD *)(v5 + 456) = v127[57] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 456LL);
  *(_QWORD *)(v5 + 464) = v127[58] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 464LL);
  *(_QWORD *)(v5 + 472) = v127[59] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 472LL);
  *(_QWORD *)(v5 + 480) = v127[60] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 480LL);
  *(_QWORD *)(v5 + 488) = v127[61] - *(_QWORD *)(*(_QWORD *)(v2 + 9696) + 488LL);
  v44 = _InterlockedExchange(&dword_1C00948CC, 0);
  v23 = _InterlockedExchange64((volatile __int64 *)(v2 + 8688), 0LL);
  v147 = v23;
  v62 = _InterlockedExchange((volatile __int32 *)(v2 + 8660), 0);
  v60 = _InterlockedExchange((volatile __int32 *)(v2 + 8664), 0);
  v50 = _InterlockedExchange((volatile __int32 *)(v2 + 8668), 0);
  v49 = _InterlockedExchange((volatile __int32 *)(v2 + 8672), 0);
  v48 = _InterlockedExchange((volatile __int32 *)(v2 + 8676), 0);
  v47 = _InterlockedExchange((volatile __int32 *)(v2 + 8680), 0);
  v46 = _InterlockedExchange((volatile __int32 *)(v2 + 8684), 0);
  v123 = _InterlockedExchange64((volatile __int64 *)(v2 + 8704), 0LL);
  v124 = _InterlockedExchange64((volatile __int64 *)(v2 + 8712), 0LL);
  v126 = _InterlockedExchange64((volatile __int64 *)(v2 + 8720), 0LL);
  v94 = _InterlockedExchange64((volatile __int64 *)(v2 + 8728), 0LL);
  v95 = _InterlockedExchange64((volatile __int64 *)(v2 + 8736), 0LL);
  v96 = _InterlockedExchange64((volatile __int64 *)(v2 + 8744), 0LL);
  v97 = _InterlockedExchange64((volatile __int64 *)(v2 + 8752), 0LL);
  v98 = _InterlockedExchange64((volatile __int64 *)(v2 + 8760), 0LL);
  v99 = _InterlockedExchange64((volatile __int64 *)(v2 + 8768), 0LL);
  v100 = _InterlockedExchange64((volatile __int64 *)(v2 + 8776), 0LL);
  v101 = _InterlockedExchange64((volatile __int64 *)(v2 + 8784), 0LL);
  v102 = _InterlockedExchange64((volatile __int64 *)(v2 + 8792), 0LL);
  v103 = _InterlockedExchange64((volatile __int64 *)(v2 + 8800), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v2 + 8808), 0LL);
  v105 = _InterlockedExchange64((volatile __int64 *)(v2 + 8816), 0LL);
  v106 = _InterlockedExchange64((volatile __int64 *)(v2 + 8824), 0LL);
  v107 = _InterlockedExchange64((volatile __int64 *)(v2 + 8832), 0LL);
  v108 = _InterlockedExchange64((volatile __int64 *)(v2 + 8840), 0LL);
  v109 = _InterlockedExchange64((volatile __int64 *)(v2 + 8848), 0LL);
  v110 = _InterlockedExchange64((volatile __int64 *)(v2 + 8856), 0LL);
  v111 = _InterlockedExchange64((volatile __int64 *)(v2 + 8864), 0LL);
  v112 = _InterlockedExchange64((volatile __int64 *)(v2 + 8872), 0LL);
  v113 = _InterlockedExchange64((volatile __int64 *)(v2 + 8880), 0LL);
  v114 = _InterlockedExchange64((volatile __int64 *)(v2 + 8888), 0LL);
  v115 = _InterlockedExchange64((volatile __int64 *)(v2 + 8896), 0LL);
  v116 = _InterlockedExchange64((volatile __int64 *)(v2 + 8904), 0LL);
  v117 = _InterlockedExchange64((volatile __int64 *)(v2 + 8912), 0LL);
  v118 = _InterlockedExchange64((volatile __int64 *)(v2 + 8920), 0LL);
  v119 = _InterlockedExchange64((volatile __int64 *)(v2 + 8928), 0LL);
  v120 = _InterlockedExchange64((volatile __int64 *)(v2 + 8936), 0LL);
  v65 = _InterlockedExchange64((volatile __int64 *)(v2 + 8944), 0LL);
  v66 = _InterlockedExchange64((volatile __int64 *)(v2 + 8952), 0LL);
  v67 = _InterlockedExchange64((volatile __int64 *)(v2 + 9048), 0LL);
  v68 = _InterlockedExchange64((volatile __int64 *)(v2 + 9056), 0LL);
  LODWORD(v61) = _InterlockedExchange((volatile __int32 *)(v2 + 8608), 0);
  FsLibTelemetrySummarizeIoFailureTable(v2 + 9496, &v63, (unsigned int)PoolType);
  result = (signed __int64)v63;
  if ( v63 )
    v25 = v63[640];
  else
    LOWORD(v25) = 0;
  if ( v63 )
  {
    FsLibTelemetrySummarizeDeleteFileTable(v2 + 9600, &v88, (unsigned int)PoolType);
    result = v88 ? *(unsigned __int16 *)(v88 + 976) : 0LL;
    v58 = result;
    if ( v88 )
    {
      if ( (unsigned int)dword_1C0094078 > 5 && tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL) )
      {
        v184 = 0x1000000LL;
        v203 = &v184;
        v204 = 8LL;
        v205 = v2 + 7864;
        v206 = 16LL;
        v72 = *(_DWORD *)(v2 + 8656);
        v207 = &v72;
        v208 = 4LL;
        v209 = v2 + 8632;
        v210 = 16LL;
        v211 = v2 + 8648;
        v212 = 8LL;
        v213 = v2 + 7880;
        v214 = 16LL;
        v87 = dword_1C00948A4;
        v215 = &v87;
        v216 = 4LL;
        v89 = TelemetryGlobalData;
        v217 = &v89;
        v218 = 4LL;
        v185 = v22;
        v219 = &v185;
        v220 = 8LL;
        v90 = *(_DWORD *)(v2 + 9068);
        v221 = &v90;
        v222 = 4LL;
        v186 = v4[1];
        v223 = &v186;
        v224 = 8LL;
        v128 = v4[3];
        v225 = &v128;
        v226 = 8LL;
        v129 = v4[4];
        v227 = &v129;
        v228 = 8LL;
        v130 = v4[5];
        v229 = &v130;
        v230 = 8LL;
        v131 = v4[6];
        v231 = &v131;
        v232 = 8LL;
        v132 = v4[7];
        v233 = &v132;
        v234 = 8LL;
        v133 = v4[8];
        v235 = &v133;
        v236 = 8LL;
        v134 = v4[9];
        v237 = &v134;
        v238 = 8LL;
        v135 = v4[10];
        v239 = &v135;
        v240 = 8LL;
        v136 = v4[11];
        v241 = &v136;
        v242 = 8LL;
        v137 = v4[12];
        v243 = &v137;
        v244 = 8LL;
        v91 = *(_DWORD *)v5;
        v245 = &v91;
        v246 = 4LL;
        v92 = *(_DWORD *)(v5 + 344);
        v247 = &v92;
        v248 = 4LL;
        v138 = *(_QWORD *)(v5 + 368);
        v249 = &v138;
        v250 = 8LL;
        LODWORD(v93[0]) = *(_DWORD *)(v5 + 352);
        v251 = v93;
        v252 = 4LL;
        v69 = *(_DWORD *)(v5 + 356);
        v253 = &v69;
        v254 = 4LL;
        v70 = *(_DWORD *)(v5 + 360);
        v255 = &v70;
        v256 = 4LL;
        v71 = *(_DWORD *)(v5 + 400);
        v257 = &v71;
        v258 = 4LL;
        v139 = *(_QWORD *)(v5 + 408);
        v259 = &v139;
        v260 = 8LL;
        v140 = *(_QWORD *)(v5 + 416);
        v261 = &v140;
        v262 = 8LL;
        v141 = *(_QWORD *)(v5 + 424);
        v263 = &v141;
        v264 = 8LL;
        v142 = *(_QWORD *)(v5 + 432);
        v265 = &v142;
        v266 = 8LL;
        v143 = *(_QWORD *)(v5 + 440);
        v267 = &v143;
        v268 = 8LL;
        v144 = *(_QWORD *)(v5 + 448);
        v269 = &v144;
        v270 = 8LL;
        v73 = v61;
        v271 = &v73;
        v272 = 4LL;
        v51 = 15;
        v273 = &v51;
        v274 = 2LL;
        v275 = &v187;
        v276 = 120LL;
        v74 = v63[642];
        v277 = &v74;
        v278 = 4LL;
        v75 = v63[644];
        v279 = &v75;
        v280 = 4LL;
        v76 = v63[643];
        v281 = &v76;
        v282 = 4LL;
        v77 = v63[645];
        v283 = &v77;
        v284 = 4LL;
        v52 = v25;
        v285 = &v52;
        v286 = 2LL;
        v287 = v63;
        v288 = 8 * (unsigned __int16)v25;
        v289 = 0;
        v53 = v25;
        v290 = &v53;
        v291 = 2LL;
        v292 = v63 + 128;
        v293 = v288;
        v294 = 0;
        v54 = v25;
        v295 = &v54;
        v296 = 2LL;
        v297 = v63 + 256;
        v298 = 4 * (unsigned __int16)v25;
        v299 = 0;
        v55 = v25;
        v300 = &v55;
        v301 = 2LL;
        v302 = v63 + 384;
        v303 = v298;
        v304 = 0;
        v59 = v25;
        v305 = &v59;
        v306 = 2LL;
        v307 = v63 + 448;
        v308 = v298;
        v309 = 0;
        v56 = v25;
        v310 = &v56;
        v311 = 2LL;
        v312 = v63 + 512;
        v313 = v298;
        v314 = 0;
        v57 = v25;
        v315 = &v57;
        v316 = 2LL;
        v317 = v63 + 576;
        v318 = v298;
        v319 = 0;
        v145[0] = *(_QWORD *)(v27 + 984);
        v320 = v145;
        v321 = 8LL;
        v322 = &v58;
        v323 = 2LL;
        v324 = v27 + 993;
        v325 = *(unsigned __int16 *)(v27 + 1594);
        v326 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C0094078,
          (unsigned __int8 *)dword_1C006D7DC,
          0LL,
          0LL,
          0x3Cu,
          (PEVENT_DATA_DESCRIPTOR)v202);
      }
      if ( v4[1]
        || v4[2]
        || v4[3]
        || v4[4]
        || v4[5]
        || v4[6]
        || v4[7]
        || v4[8]
        || v4[9]
        || v4[10]
        || v4[11]
        || v4[12]
        || *(_QWORD *)(v5 + 8)
        || *(_QWORD *)(v5 + 16)
        || *(_QWORD *)(v5 + 24)
        || *(_QWORD *)(v5 + 32)
        || *(_QWORD *)(v5 + 72)
        || *(_QWORD *)(v5 + 80)
        || *(_QWORD *)(v5 + 120)
        || *(_QWORD *)(v5 + 128)
        || *(_QWORD *)(v5 + 136)
        || *(_QWORD *)(v5 + 144)
        || *(_QWORD *)(v5 + 152)
        || *(_QWORD *)(v5 + 160)
        || *(_QWORD *)(v5 + 168)
        || *(_QWORD *)(v5 + 176)
        || *(_QWORD *)(v5 + 216)
        || *(_QWORD *)(v5 + 224)
        || *(_QWORD *)(v5 + 232)
        || *(_QWORD *)(v5 + 240)
        || *(_QWORD *)(v5 + 280)
        || *(_QWORD *)(v5 + 288)
        || *(_QWORD *)(v5 + 296)
        || *(_QWORD *)(v5 + 304)
        || *(_QWORD *)(v5 + 312)
        || *(_QWORD *)(v5 + 320)
        || *(_QWORD *)(v5 + 328)
        || *(_QWORD *)(v5 + 336)
        || *(_DWORD *)v5
        || v187
        || v188
        || v189
        || v190
        || v191
        || v192
        || v193
        || v194
        || v195
        || v196
        || v197
        || v198
        || v199
        || v200
        || v201
        || *(_DWORD *)(v5 + 400)
        || *(_QWORD *)(v5 + 408)
        || *(_QWORD *)(v5 + 416)
        || *(_QWORD *)(v5 + 424)
        || *(_QWORD *)(v5 + 456)
        || *(_QWORD *)(v5 + 464)
        || *(_QWORD *)(v5 + 432)
        || *(_QWORD *)(v5 + 440)
        || *(_QWORD *)(v5 + 448)
        || *(_QWORD *)(v5 + 472)
        || *(_QWORD *)(v5 + 480)
        || *(_QWORD *)(v5 + 488) )
      {
        LOBYTE(v26) = 1;
        NtfsRepairGetVolumeId(v64, v2, v26, (unsigned int)P, (__int64)v45);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        {
          v28 = *(_QWORD *)(v5 + 432);
          v145[1] = v28;
          if ( v28 )
            v61 = (*(_QWORD *)(v5 + 448) / v28) >> 10;
          else
            v61 = 0LL;
          if ( v28 )
            v121 = 1000 * (*(_QWORD *)(v5 + 440) / v28) / NtfsPerformanceFrequency.QuadPart;
          else
            v121 = 0LL;
          v29 = *(_QWORD *)(v5 + 408);
          v146 = v29;
          if ( v29 )
            v122 = (*(_QWORD *)(v5 + 424) / v29) >> 10;
          else
            v122 = 0LL;
          if ( v29 )
            v64 = 1000 * (*(_QWORD *)(v5 + 416) / v29) / NtfsPerformanceFrequency.QuadPart;
          else
            v64 = 0LL;
          v30 = *(unsigned int *)(v5 + 400);
          v31 = *(_QWORD *)(v5 + 472);
          v43 = (unsigned __int64)(1000LL * *(_QWORD *)(v5 + 440)) / NtfsPerformanceFrequency.QuadPart;
          McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            v31,
            v30,
            v43,
            v2 + 7864,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            v4[1],
            v4[2],
            v4[3],
            v4[4],
            v4[5],
            v4[6],
            v4[7],
            v4[8],
            v4[9],
            v4[10],
            v4[11],
            v4[12],
            *(_QWORD *)(v5 + 8),
            *(_QWORD *)(v5 + 16),
            *(_QWORD *)(v5 + 24),
            *(_QWORD *)(v5 + 32),
            *(_QWORD *)(v5 + 72),
            *(_QWORD *)(v5 + 80),
            *(_QWORD *)(v5 + 120),
            *(_QWORD *)(v5 + 128),
            *(_QWORD *)(v5 + 136),
            *(_QWORD *)(v5 + 144),
            *(_QWORD *)(v5 + 152),
            *(_QWORD *)(v5 + 160),
            *(_QWORD *)(v5 + 168),
            *(_QWORD *)(v5 + 176),
            *(_QWORD *)(v5 + 216),
            *(_QWORD *)(v5 + 224),
            *(_QWORD *)(v5 + 232),
            *(_QWORD *)(v5 + 240),
            *(_QWORD *)(v5 + 280),
            *(_QWORD *)(v5 + 288),
            *(_QWORD *)(v5 + 296),
            *(_QWORD *)(v5 + 304),
            *(_QWORD *)(v5 + 312),
            *(_QWORD *)(v5 + 320),
            *(_QWORD *)(v5 + 328),
            *(_QWORD *)(v5 + 336),
            *(_DWORD *)v5,
            v187,
            v188,
            v189,
            v190,
            v191,
            v192,
            v193,
            v194,
            v195,
            v196,
            v197,
            v198,
            v199,
            v200,
            v201,
            *(_DWORD *)(v5 + 400),
            v146,
            (unsigned __int64)(1000LL * *(_QWORD *)(v5 + 416)) / NtfsPerformanceFrequency.QuadPart);
          v23 = v147;
        }
        if ( v45[0] )
          ExFreePoolWithTag(P[1], 0);
      }
      FsLibTelemetryCleanupIoFailureSummary(&v63);
      FsLibTelemetryCleanupIoFailureSummary(&v88);
      v32 = *(_QWORD *)(v2 + 9688);
      *(_OWORD *)v32 = v93[1];
      *(_OWORD *)(v32 + 16) = v93[2];
      *(_OWORD *)(v32 + 32) = v93[3];
      *(_OWORD *)(v32 + 48) = v93[4];
      *(_OWORD *)(v32 + 64) = v93[5];
      *(_OWORD *)(v32 + 80) = v93[6];
      *(_QWORD *)(v32 + 96) = *(_QWORD *)&v93[7];
      result = *(_QWORD *)(v2 + 9696);
      v33 = v127;
      v34 = 3LL;
      do
      {
        *(_OWORD *)result = *v33;
        *(_OWORD *)(result + 16) = v33[1];
        *(_OWORD *)(result + 32) = v33[2];
        *(_OWORD *)(result + 48) = v33[3];
        *(_OWORD *)(result + 64) = v33[4];
        *(_OWORD *)(result + 80) = v33[5];
        *(_OWORD *)(result + 96) = v33[6];
        result += 128LL;
        *(_OWORD *)(result - 16) = v33[7];
        v33 += 8;
        --v34;
      }
      while ( v34 );
      *(_OWORD *)result = *v33;
      *(_OWORD *)(result + 16) = v33[1];
      *(_OWORD *)(result + 32) = v33[2];
      *(_OWORD *)(result + 48) = v33[3];
      *(_OWORD *)(result + 64) = v33[4];
      *(_OWORD *)(result + 80) = v33[5];
      *(_OWORD *)(result + 96) = v33[6];
      *(_DWORD *)(v2 + 9068) = 0;
      *(_BYTE *)(v2 + 9708) = 0;
      v35 = v50;
      if ( v23 > *(_QWORD *)(v2 + 8696) || v62 )
      {
        v39 = v46;
        v38 = v47;
        v37 = v48;
        v36 = v49;
      }
      else
      {
        v36 = v49;
        v37 = v48;
        v38 = v47;
        v39 = v46;
        if ( !v60
          && !v50
          && !v49
          && !v48
          && !v47
          && !v46
          && v123 <= 0
          && v124 <= 0
          && v126 <= 0
          && v94 <= 0
          && v95 <= 0
          && v96 <= 0
          && v97 <= 0
          && v98 <= 0
          && v99 <= 0
          && v100 <= 0
          && v101 <= 0
          && v102 <= 0
          && v103 <= 0
          && v104 <= 0
          && v105 <= 0
          && v106 <= 0
          && v107 <= 0
          && v108 <= 0
          && v109 <= 0
          && v110 <= 0
          && v111 <= 0
          && v112 <= 0
          && v113 <= 0
          && v114 <= 0
          && v115 <= 0
          && v116 <= 0
          && v117 <= 0
          && v118 <= 0
          && v119 <= 0
          && v120 <= 0
          && v65 <= 0
          && v66 <= 0
          && !v44
          && v67 <= 0
          && v68 <= 0 )
        {
          return result;
        }
      }
      if ( (unsigned int)dword_1C0094078 > 5 && tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL) )
      {
        v148 = 0x1000000LL;
        v328 = &v148;
        v329 = 8LL;
        v330 = v2 + 7864;
        v331 = 16LL;
        v78 = *(_DWORD *)(v2 + 8656);
        v332 = &v78;
        v333 = 4LL;
        v334 = v2 + 8632;
        v335 = 16LL;
        v336 = v2 + 8648;
        v337 = 8LL;
        v149 = v23;
        v338 = &v149;
        v339 = 8LL;
        v79 = v41;
        v340 = &v79;
        v341 = 4LL;
        v80 = v42;
        v342 = &v80;
        v343 = 4LL;
        v81 = v35;
        v344 = &v81;
        v345 = 4LL;
        v82 = v36;
        v346 = &v82;
        v347 = 4LL;
        v83 = v37;
        v348 = &v83;
        v349 = 4LL;
        v84 = v38;
        v350 = &v84;
        v351 = 4LL;
        v85 = v39;
        v352 = &v85;
        v353 = 4LL;
        v150 = v123;
        v354 = &v150;
        v355 = 8LL;
        v151 = v124;
        v356 = &v151;
        v357 = 8LL;
        v152 = v126;
        v358 = &v152;
        v359 = 8LL;
        v153 = v94;
        v360 = &v153;
        v361 = 8LL;
        v154 = v95;
        v362 = &v154;
        v363 = 8LL;
        v155 = v96;
        v364 = &v155;
        v365 = 8LL;
        v156 = v97;
        v366 = &v156;
        v367 = 8LL;
        v157 = v98;
        v368 = &v157;
        v369 = 8LL;
        v158 = v99;
        v370 = &v158;
        v371 = 8LL;
        v159 = v100;
        v372 = &v159;
        v373 = 8LL;
        v160 = v101;
        v374 = &v160;
        v375 = 8LL;
        v161 = v102;
        v376 = &v161;
        v377 = 8LL;
        v162 = v103;
        v378 = &v162;
        v379 = 8LL;
        v163 = v104;
        v380 = &v163;
        v381 = 8LL;
        v164 = v105;
        v382 = &v164;
        v383 = 8LL;
        v165 = v106;
        v384 = &v165;
        v385 = 8LL;
        v166 = v107;
        v386 = &v166;
        v387 = 8LL;
        v167 = v108;
        v388 = &v167;
        v389 = 8LL;
        v168 = v109;
        v390 = &v168;
        v391 = 8LL;
        v169 = v110;
        v392 = &v169;
        v393 = 8LL;
        v170 = v111;
        v394 = &v170;
        v395 = 8LL;
        v171 = v112;
        v396 = &v171;
        v397 = 8LL;
        v172 = v113;
        v398 = &v172;
        v399 = 8LL;
        v173 = v114;
        v400 = &v173;
        v401 = 8LL;
        v174 = v115;
        v402 = &v174;
        v403 = 8LL;
        v175 = v116;
        v404 = &v175;
        v405 = 8LL;
        v86 = v40;
        v406 = &v86;
        v407 = 4LL;
        v176 = v117;
        v408 = &v176;
        v409 = 8LL;
        v177 = v118;
        v410 = &v177;
        v411 = 8LL;
        v178 = v119;
        v412 = &v178;
        v413 = 8LL;
        v179 = v120;
        v414 = &v179;
        v415 = 8LL;
        v180 = v65;
        v416 = &v180;
        v417 = 8LL;
        v181 = v66;
        v418 = &v181;
        v419 = 8LL;
        v182 = v67;
        v420 = &v182;
        v421 = 8LL;
        v183 = v68;
        v422 = &v183;
        v423 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C0094078,
          (unsigned __int8 *)dword_1C006D2A1,
          0LL,
          0LL,
          0x32u,
          (PEVENT_DATA_DESCRIPTOR)v327);
      }
      while ( 1 )
      {
        result = *(_QWORD *)(v2 + 8696);
        if ( v23 <= result )
          break;
        _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8696), v23, result);
      }
    }
  }
  return result;
}
