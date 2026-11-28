/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C0156090
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0178240 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0157234 (NtfsGetAllocatedClustersCount.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // r9d
  int v31; // r10d
  int v32; // ecx
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r12
  __int64 v38; // rdx
  char v39; // [rsp+30h] [rbp-718h]
  __int64 AttributeListSize; // [rsp+38h] [rbp-710h] BYREF
  __int64 v41; // [rsp+40h] [rbp-708h] BYREF
  __int64 v42; // [rsp+48h] [rbp-700h] BYREF
  __int64 v43; // [rsp+50h] [rbp-6F8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-6F0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-6E8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-6E0h] BYREF
  __int64 v47; // [rsp+70h] [rbp-6D8h] BYREF
  __int64 v48; // [rsp+78h] [rbp-6D0h] BYREF
  __int64 v49; // [rsp+80h] [rbp-6C8h] BYREF
  __int64 v50; // [rsp+88h] [rbp-6C0h] BYREF
  __int64 v51; // [rsp+90h] [rbp-6B8h] BYREF
  __int64 v52; // [rsp+98h] [rbp-6B0h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-6A8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-6A0h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-698h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-690h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-688h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-680h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-678h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-670h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-668h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-660h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-658h] BYREF
  int v64; // [rsp+F8h] [rbp-650h] BYREF
  int v65; // [rsp+FCh] [rbp-64Ch] BYREF
  int v66; // [rsp+100h] [rbp-648h] BYREF
  int v67; // [rsp+104h] [rbp-644h] BYREF
  int v68; // [rsp+108h] [rbp-640h] BYREF
  int v69; // [rsp+10Ch] [rbp-63Ch] BYREF
  int v70; // [rsp+110h] [rbp-638h] BYREF
  int v71; // [rsp+114h] [rbp-634h] BYREF
  int v72; // [rsp+118h] [rbp-630h] BYREF
  _QWORD v73[2]; // [rsp+120h] [rbp-628h] BYREF
  int v74; // [rsp+130h] [rbp-618h] BYREF
  int v75; // [rsp+134h] [rbp-614h] BYREF
  int v76; // [rsp+138h] [rbp-610h] BYREF
  int v77; // [rsp+13Ch] [rbp-60Ch] BYREF
  int v78; // [rsp+140h] [rbp-608h] BYREF
  int v79; // [rsp+144h] [rbp-604h] BYREF
  int v80; // [rsp+148h] [rbp-600h] BYREF
  int v81; // [rsp+14Ch] [rbp-5FCh] BYREF
  __int64 v82; // [rsp+150h] [rbp-5F8h] BYREF
  __int64 v83; // [rsp+158h] [rbp-5F0h] BYREF
  __int64 v84; // [rsp+160h] [rbp-5E8h] BYREF
  __int64 v85; // [rsp+168h] [rbp-5E0h] BYREF
  __int64 v86; // [rsp+170h] [rbp-5D8h] BYREF
  __int64 v87; // [rsp+178h] [rbp-5D0h] BYREF
  __int64 v88; // [rsp+180h] [rbp-5C8h] BYREF
  __int64 v89; // [rsp+188h] [rbp-5C0h] BYREF
  __int64 v90; // [rsp+190h] [rbp-5B8h] BYREF
  __int64 v91; // [rsp+198h] [rbp-5B0h] BYREF
  __int64 v92; // [rsp+1A0h] [rbp-5A8h] BYREF
  __int64 v93; // [rsp+1A8h] [rbp-5A0h] BYREF
  __int64 v94; // [rsp+1B0h] [rbp-598h] BYREF
  __int64 v95; // [rsp+1B8h] [rbp-590h] BYREF
  __int64 v96; // [rsp+1C0h] [rbp-588h] BYREF
  __int64 v97; // [rsp+1C8h] [rbp-580h] BYREF
  __int64 v98; // [rsp+1D0h] [rbp-578h] BYREF
  __int64 v99; // [rsp+1D8h] [rbp-570h] BYREF
  __int64 v100; // [rsp+1E0h] [rbp-568h] BYREF
  _QWORD v101[9]; // [rsp+1E8h] [rbp-560h] BYREF
  char v102[32]; // [rsp+230h] [rbp-518h] BYREF
  __int64 *v103; // [rsp+250h] [rbp-4F8h]
  __int64 v104; // [rsp+258h] [rbp-4F0h]
  __int64 v105; // [rsp+260h] [rbp-4E8h]
  __int64 v106; // [rsp+268h] [rbp-4E0h]
  int *v107; // [rsp+270h] [rbp-4D8h]
  __int64 v108; // [rsp+278h] [rbp-4D0h]
  __int64 v109; // [rsp+280h] [rbp-4C8h]
  __int64 v110; // [rsp+288h] [rbp-4C0h]
  __int64 v111; // [rsp+290h] [rbp-4B8h]
  __int64 v112; // [rsp+298h] [rbp-4B0h]
  __int64 v113; // [rsp+2A0h] [rbp-4A8h]
  __int64 v114; // [rsp+2A8h] [rbp-4A0h]
  _DWORD *v115; // [rsp+2B0h] [rbp-498h]
  __int64 v116; // [rsp+2B8h] [rbp-490h]
  __int64 v117; // [rsp+2C0h] [rbp-488h]
  _DWORD v118[2]; // [rsp+2C8h] [rbp-480h] BYREF
  _DWORD *v119; // [rsp+2D0h] [rbp-478h]
  __int64 v120; // [rsp+2D8h] [rbp-470h]
  __int64 v121; // [rsp+2E0h] [rbp-468h]
  _DWORD v122[2]; // [rsp+2E8h] [rbp-460h] BYREF
  int *v123; // [rsp+2F0h] [rbp-458h]
  __int64 v124; // [rsp+2F8h] [rbp-450h]
  __int64 v125; // [rsp+300h] [rbp-448h]
  __int64 v126; // [rsp+308h] [rbp-440h]
  int *v127; // [rsp+310h] [rbp-438h]
  __int64 v128; // [rsp+318h] [rbp-430h]
  int *v129; // [rsp+320h] [rbp-428h]
  __int64 v130; // [rsp+328h] [rbp-420h]
  int *v131; // [rsp+330h] [rbp-418h]
  __int64 v132; // [rsp+338h] [rbp-410h]
  int *v133; // [rsp+340h] [rbp-408h]
  __int64 v134; // [rsp+348h] [rbp-400h]
  int *v135; // [rsp+350h] [rbp-3F8h]
  __int64 v136; // [rsp+358h] [rbp-3F0h]
  int *v137; // [rsp+360h] [rbp-3E8h]
  __int64 v138; // [rsp+368h] [rbp-3E0h]
  __int64 *v139; // [rsp+370h] [rbp-3D8h]
  __int64 v140; // [rsp+378h] [rbp-3D0h]
  _QWORD *v141; // [rsp+380h] [rbp-3C8h]
  __int64 v142; // [rsp+388h] [rbp-3C0h]
  __int64 *v143; // [rsp+390h] [rbp-3B8h]
  __int64 v144; // [rsp+398h] [rbp-3B0h]
  __int64 *v145; // [rsp+3A0h] [rbp-3A8h]
  __int64 v146; // [rsp+3A8h] [rbp-3A0h]
  __int64 *v147; // [rsp+3B0h] [rbp-398h]
  __int64 v148; // [rsp+3B8h] [rbp-390h]
  int *v149; // [rsp+3C0h] [rbp-388h]
  __int64 v150; // [rsp+3C8h] [rbp-380h]
  int *v151; // [rsp+3D0h] [rbp-378h]
  __int64 v152; // [rsp+3D8h] [rbp-370h]
  int *v153; // [rsp+3E0h] [rbp-368h]
  __int64 v154; // [rsp+3E8h] [rbp-360h]
  int *v155; // [rsp+3F0h] [rbp-358h]
  __int64 v156; // [rsp+3F8h] [rbp-350h]
  int *v157; // [rsp+400h] [rbp-348h]
  __int64 v158; // [rsp+408h] [rbp-340h]
  int *v159; // [rsp+410h] [rbp-338h]
  __int64 v160; // [rsp+418h] [rbp-330h]
  int *v161; // [rsp+420h] [rbp-328h]
  __int64 v162; // [rsp+428h] [rbp-320h]
  int *v163; // [rsp+430h] [rbp-318h]
  __int64 v164; // [rsp+438h] [rbp-310h]
  char v165[32]; // [rsp+440h] [rbp-308h] BYREF
  __int64 *v166; // [rsp+460h] [rbp-2E8h]
  __int64 v167; // [rsp+468h] [rbp-2E0h]
  __int64 v168; // [rsp+470h] [rbp-2D8h]
  __int64 v169; // [rsp+478h] [rbp-2D0h]
  int *v170; // [rsp+480h] [rbp-2C8h]
  __int64 v171; // [rsp+488h] [rbp-2C0h]
  __int64 v172; // [rsp+490h] [rbp-2B8h]
  __int64 v173; // [rsp+498h] [rbp-2B0h]
  __int64 v174; // [rsp+4A0h] [rbp-2A8h]
  __int64 v175; // [rsp+4A8h] [rbp-2A0h]
  __int64 *v176; // [rsp+4B0h] [rbp-298h]
  __int64 v177; // [rsp+4B8h] [rbp-290h]
  __int64 *v178; // [rsp+4C0h] [rbp-288h]
  __int64 v179; // [rsp+4C8h] [rbp-280h]
  __int64 *v180; // [rsp+4D0h] [rbp-278h]
  __int64 v181; // [rsp+4D8h] [rbp-270h]
  __int64 *v182; // [rsp+4E0h] [rbp-268h]
  __int64 v183; // [rsp+4E8h] [rbp-260h]
  __int64 *v184; // [rsp+4F0h] [rbp-258h]
  __int64 v185; // [rsp+4F8h] [rbp-250h]
  __int64 *v186; // [rsp+500h] [rbp-248h]
  __int64 v187; // [rsp+508h] [rbp-240h]
  __int64 *v188; // [rsp+510h] [rbp-238h]
  __int64 v189; // [rsp+518h] [rbp-230h]
  __int64 *v190; // [rsp+520h] [rbp-228h]
  __int64 v191; // [rsp+528h] [rbp-220h]
  __int64 *v192; // [rsp+530h] [rbp-218h]
  __int64 v193; // [rsp+538h] [rbp-210h]
  __int64 *v194; // [rsp+540h] [rbp-208h]
  __int64 v195; // [rsp+548h] [rbp-200h]
  __int64 *v196; // [rsp+550h] [rbp-1F8h]
  __int64 v197; // [rsp+558h] [rbp-1F0h]
  __int64 *v198; // [rsp+560h] [rbp-1E8h]
  __int64 v199; // [rsp+568h] [rbp-1E0h]
  __int64 *v200; // [rsp+570h] [rbp-1D8h]
  __int64 v201; // [rsp+578h] [rbp-1D0h]
  __int64 *v202; // [rsp+580h] [rbp-1C8h]
  __int64 v203; // [rsp+588h] [rbp-1C0h]
  __int64 *v204; // [rsp+590h] [rbp-1B8h]
  __int64 v205; // [rsp+598h] [rbp-1B0h]
  __int64 *v206; // [rsp+5A0h] [rbp-1A8h]
  __int64 v207; // [rsp+5A8h] [rbp-1A0h]
  __int64 *v208; // [rsp+5B0h] [rbp-198h]
  __int64 v209; // [rsp+5B8h] [rbp-190h]
  __int64 *v210; // [rsp+5C0h] [rbp-188h]
  __int64 v211; // [rsp+5C8h] [rbp-180h]
  __int64 *v212; // [rsp+5D0h] [rbp-178h]
  __int64 v213; // [rsp+5D8h] [rbp-170h]
  __int64 *v214; // [rsp+5E0h] [rbp-168h]
  __int64 v215; // [rsp+5E8h] [rbp-160h]
  __int64 *v216; // [rsp+5F0h] [rbp-158h]
  __int64 v217; // [rsp+5F8h] [rbp-150h]
  __int64 *v218; // [rsp+600h] [rbp-148h]
  __int64 v219; // [rsp+608h] [rbp-140h]
  __int64 *v220; // [rsp+610h] [rbp-138h]
  __int64 v221; // [rsp+618h] [rbp-130h]
  __int64 *v222; // [rsp+620h] [rbp-128h]
  __int64 v223; // [rsp+628h] [rbp-120h]
  __int64 *p_AttributeListSize; // [rsp+630h] [rbp-118h]
  __int64 v225; // [rsp+638h] [rbp-110h]
  __int64 *v226; // [rsp+640h] [rbp-108h]
  __int64 v227; // [rsp+648h] [rbp-100h]
  __int64 *v228; // [rsp+650h] [rbp-F8h]
  __int64 v229; // [rsp+658h] [rbp-F0h]
  __int64 *v230; // [rsp+660h] [rbp-E8h]
  __int64 v231; // [rsp+668h] [rbp-E0h]
  __int64 *v232; // [rsp+670h] [rbp-D8h]
  __int64 v233; // [rsp+678h] [rbp-D0h]
  __int64 *v234; // [rsp+680h] [rbp-C8h]
  __int64 v235; // [rsp+688h] [rbp-C0h]
  __int64 *v236; // [rsp+690h] [rbp-B8h]
  __int64 v237; // [rsp+698h] [rbp-B0h]
  __int64 *v238; // [rsp+6A0h] [rbp-A8h]
  __int64 v239; // [rsp+6A8h] [rbp-A0h]
  __int64 *v240; // [rsp+6B0h] [rbp-98h]
  __int64 v241; // [rsp+6B8h] [rbp-90h]
  __int64 *v242; // [rsp+6C0h] [rbp-88h]
  __int64 v243; // [rsp+6C8h] [rbp-80h]
  __int64 *v244; // [rsp+6D0h] [rbp-78h]
  __int64 v245; // [rsp+6D8h] [rbp-70h]
  __int64 *v246; // [rsp+6E0h] [rbp-68h]
  __int64 v247; // [rsp+6E8h] [rbp-60h]
  __int64 *v248; // [rsp+6F0h] [rbp-58h]
  __int64 v249; // [rsp+6F8h] [rbp-50h]
  _QWORD *v250; // [rsp+700h] [rbp-48h]
  __int64 v251; // [rsp+708h] [rbp-40h]

  v73[1] = a1;
  v101[1] = a2;
  v4 = -1LL;
  v47 = -1LL;
  v49 = -1LL;
  v51 = -1LL;
  v52 = -1LL;
  v53 = -1LL;
  v54 = -1LL;
  v55 = -1LL;
  v56 = -1LL;
  AttributeListSize = -1LL;
  v41 = -1LL;
  v48 = -1LL;
  v57 = -1LL;
  v58 = -1LL;
  v59 = -1LL;
  v60 = -1LL;
  v61 = -1LL;
  v62 = -1LL;
  v63 = -1LL;
  v50 = -1LL;
  v73[0] = 0LL;
  v42 = -1LL;
  v43 = -1LL;
  v44 = -1LL;
  v45 = 0LL;
  v46 = 0LL;
  v39 = 0;
  v5 = *(_DWORD *)(a2 + 8656) != 0 ? 9224LL : 9072LL;
  *(_BYTE *)(v5 + a2) = 1;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2168)) )
  {
    if ( !NtfsAcquireSharedVcb(a1, a2, 0) )
      goto LABEL_64;
    v39 = 1;
  }
  v6 = *(_QWORD *)(a2 + 88);
  if ( v6 )
    NtfsGetAllocatedClustersCount(a1, v6, v5 + a2 + 8, v5 + a2 + 16, 0LL);
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), *(_QWORD *)(a2 + 40), 0);
    v42 = *(_QWORD *)(a2 + 1928);
    v101[2] = v42;
    v36 = *(_QWORD *)(a2 + 40);
    v37 = *(_QWORD *)(v36 + 32);
    v43 = v37;
    v101[3] = v37;
    v44 = *(_QWORD *)(a2 + 1920);
    v101[4] = v44;
    v45 = *(_QWORD *)(a2 + 1896);
    v101[5] = v45;
    v46 = *(_QWORD *)(a2 + 1904);
    v101[6] = v46;
    if ( v36 )
      v4 = v37;
    v101[7] = v4;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v36 + 168), 0);
    v38 = *(_QWORD *)(a2 + 40);
    if ( v38 )
      NtfsGetAllocatedClustersCount(a1, v38, v5 + a2 + 24, v5 + a2 + 32, v5 + a2 + 40);
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v8 )
    NtfsGetAllocatedClustersCount(a1, v8, v5 + a2 + 48, 0, v5 + a2 + 56);
  v9 = *(_QWORD *)(a2 + 208);
  if ( v9 )
    NtfsGetAllocatedClustersCount(a1, v9, v5 + a2 + 64, 0, v5 + a2 + 72);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
    NtfsGetAllocatedClustersCount(a1, v10, v5 + a2 + 80, 0, v5 + a2 + 88);
  v11 = *(_QWORD *)(a2 + 152);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v5 + a2 + 96, 0, v5 + a2 + 104);
  *(_QWORD *)(v5 + a2 + 112) = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(v5 + a2 + 120) = *(_QWORD *)(a2 + 304);
  *(_DWORD *)(v5 + a2 + 128) = *(_DWORD *)(a2 + 9064);
  *(_DWORD *)(v5 + a2 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + a2 + 136) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v5 + a2 + 140) = *(_DWORD *)(a2 + 6956);
  *(_DWORD *)(v5 + a2 + 144) = *(_DWORD *)(a2 + 6952);
  *(_BYTE *)(v5 + a2) = 0;
  LODWORD(v73[0]) = *(_DWORD *)(a2 + 448);
  HIDWORD(v73[0]) = HIDWORD(*(_QWORD *)(a2 + 448));
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
  {
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v12 + 168));
    v12 = *(_QWORD *)(a2 + 104);
  }
  v13 = *(_QWORD *)(a2 + 48);
  if ( v13 )
    v47 = *(_QWORD *)(v13 + 32);
  v14 = *(_QWORD *)(a2 + 56);
  if ( v14 )
    v49 = *(_QWORD *)(v14 + 32);
  v15 = *(_QWORD *)(a2 + 64);
  if ( v15 )
    v51 = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(a2 + 72);
  if ( v16 )
    v52 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 80);
  if ( v17 )
    v53 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 88);
  if ( v18 )
    v54 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 96);
  if ( v19 )
    v55 = *(_QWORD *)(v19 + 32);
  if ( v12 )
    v56 = *(_QWORD *)(v12 + 32);
  v20 = *(_QWORD *)(a2 + 112);
  if ( v20 )
    v41 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 120);
  if ( v21 )
    v48 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 136);
  if ( v22 )
    v57 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 144);
  if ( v23 )
    v58 = *(_QWORD *)(v23 + 32);
  v24 = *(_QWORD *)(a2 + 152);
  if ( v24 )
    v59 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 160);
  if ( v25 )
    v60 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 176);
  if ( v26 )
    v61 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 184);
  if ( v27 )
    v62 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 192);
  if ( v28 )
    v63 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 208);
  if ( v29 )
    v50 = *(_QWORD *)(v29 + 32);
  ++*(_DWORD *)(a2 + 8656);
  if ( (unsigned int)dword_1C0094078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL) )
    {
      v82 = 0x1000000LL;
      v103 = &v82;
      v104 = 8LL;
      v105 = a2 + 7864;
      v106 = 16LL;
      v75 = v31;
      v107 = &v75;
      v108 = 4LL;
      v109 = a2 + 8632;
      v110 = 16LL;
      v111 = a2 + 8648;
      v112 = 8LL;
      v113 = a2 + 7848;
      v114 = 16LL;
      v32 = *(unsigned __int16 *)(a2 + 6712);
      v33 = *(_QWORD *)(a2 + 6720);
      v115 = v118;
      v116 = 2LL;
      v117 = v33;
      v118[0] = v32;
      v118[1] = 0;
      v34 = *(unsigned __int16 *)(a2 + 6728);
      v35 = *(_QWORD *)(a2 + 6736);
      v119 = v122;
      v120 = 2LL;
      v121 = v35;
      v122[0] = v34;
      v122[1] = 0;
      v76 = *(_DWORD *)(a2 + 6708);
      v123 = &v76;
      v124 = 4LL;
      v125 = a2 + 7880;
      v126 = 16LL;
      v77 = *(_DWORD *)(a2 + 364);
      v127 = &v77;
      v128 = 4LL;
      v78 = *(_DWORD *)(a2 + 376);
      v129 = &v78;
      v130 = 4LL;
      v79 = *(_DWORD *)(a2 + 368);
      v131 = &v79;
      v132 = 4LL;
      v80 = *(_DWORD *)(a2 + 356);
      v133 = &v80;
      v134 = 4LL;
      v81 = *(_DWORD *)(a2 + 360);
      v135 = &v81;
      v136 = 4LL;
      v64 = *(_DWORD *)(a2 + 352);
      v137 = &v64;
      v138 = 4LL;
      v83 = *(unsigned int *)(a2 + 780);
      v139 = &v83;
      v140 = 8LL;
      v141 = v73;
      v142 = 8LL;
      v84 = *(_QWORD *)(a2 + 296);
      v143 = &v84;
      v144 = 8LL;
      v85 = *(_QWORD *)(a2 + 304);
      v145 = &v85;
      v146 = 8LL;
      v86 = *(_QWORD *)(a2 + 328);
      v147 = &v86;
      v148 = 8LL;
      v74 = *(_DWORD *)(a2 + 4504);
      v149 = &v74;
      v150 = 4LL;
      v65 = *(_DWORD *)(a2 + 9064);
      v151 = &v65;
      v152 = 4LL;
      v66 = *(_DWORD *)(a2 + 4);
      v153 = &v66;
      v154 = 4LL;
      v67 = *(_DWORD *)(a2 + 24);
      v155 = &v67;
      v156 = 4LL;
      v68 = *(_DWORD *)(a2 + 6956);
      v157 = &v68;
      v158 = 4LL;
      v69 = *(_DWORD *)(a2 + 6952);
      v159 = &v69;
      v160 = 4LL;
      v70 = *(_DWORD *)(a2 + 7204);
      v161 = &v70;
      v162 = 4LL;
      v71 = *(_DWORD *)(a2 + 7132);
      v163 = &v71;
      v164 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0094078,
        (unsigned __int8 *)dword_1C006E3AB,
        0LL,
        0LL,
        0x21u,
        (PEVENT_DATA_DESCRIPTOR)v102);
      v30 = dword_1C0094078;
    }
    if ( v30 > 5 && tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL) )
    {
      v87 = 0x1000000LL;
      v166 = &v87;
      v167 = 8LL;
      v168 = a2 + 7864;
      v169 = 16LL;
      v72 = *(_DWORD *)(a2 + 8656);
      v170 = &v72;
      v171 = 4LL;
      v172 = a2 + 8632;
      v173 = 16LL;
      v174 = a2 + 8648;
      v175 = 8LL;
      v88 = v4;
      v176 = &v88;
      v177 = 8LL;
      v89 = *(_QWORD *)(v5 + a2 + 24);
      v178 = &v89;
      v179 = 8LL;
      v90 = *(_QWORD *)(v5 + a2 + 32);
      v180 = &v90;
      v181 = 8LL;
      v91 = *(_QWORD *)(v5 + a2 + 40);
      v182 = &v91;
      v183 = 8LL;
      v184 = &v42;
      v185 = 8LL;
      v186 = &v43;
      v187 = 8LL;
      v188 = &v44;
      v189 = 8LL;
      v190 = &v45;
      v191 = 8LL;
      v192 = &v46;
      v193 = 8LL;
      v194 = &v47;
      v195 = 8LL;
      v92 = *(_QWORD *)(v5 + a2 + 48);
      v196 = &v92;
      v197 = 8LL;
      v93 = *(_QWORD *)(v5 + a2 + 56);
      v198 = &v93;
      v199 = 8LL;
      v200 = &v49;
      v201 = 8LL;
      v202 = &v50;
      v203 = 8LL;
      v94 = *(_QWORD *)(v5 + a2 + 64);
      v204 = &v94;
      v205 = 8LL;
      v95 = *(_QWORD *)(v5 + a2 + 72);
      v206 = &v95;
      v207 = 8LL;
      v208 = &v51;
      v209 = 8LL;
      v210 = &v52;
      v211 = 8LL;
      v212 = &v53;
      v213 = 8LL;
      v214 = &v54;
      v215 = 8LL;
      v216 = &v55;
      v217 = 8LL;
      v218 = &v56;
      v219 = 8LL;
      v96 = *(_QWORD *)(v5 + a2 + 80);
      v220 = &v96;
      v221 = 8LL;
      v97 = *(_QWORD *)(v5 + a2 + 88);
      v222 = &v97;
      v223 = 8LL;
      p_AttributeListSize = &AttributeListSize;
      v225 = 8LL;
      v226 = &v41;
      v227 = 8LL;
      v228 = &v48;
      v229 = 8LL;
      v230 = &v57;
      v231 = 8LL;
      v232 = &v58;
      v233 = 8LL;
      v234 = &v59;
      v235 = 8LL;
      v98 = *(_QWORD *)(v5 + a2 + 96);
      v236 = &v98;
      v237 = 8LL;
      v99 = *(_QWORD *)(v5 + a2 + 104);
      v238 = &v99;
      v239 = 8LL;
      v240 = &v60;
      v241 = 8LL;
      v242 = &v61;
      v243 = 8LL;
      v244 = &v62;
      v245 = 8LL;
      v246 = &v63;
      v247 = 8LL;
      v100 = *(_QWORD *)(v5 + a2 + 8);
      v248 = &v100;
      v249 = 8LL;
      v101[0] = *(_QWORD *)(v5 + a2 + 16);
      v250 = v101;
      v251 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0094078,
        (unsigned __int8 *)dword_1C006E657,
        0LL,
        0LL,
        0x2Du,
        (PEVENT_DATA_DESCRIPTOR)v165);
    }
  }
LABEL_64:
  if ( v39 )
    NtfsReleaseVcb(a1, a2);
}
