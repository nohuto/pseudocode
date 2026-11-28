/*
 * XREFs of DoAction @ 0x1C017EF3C
 * Callers:
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C0242988 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     Feature_2078176568__private_IsEnabledDeviceUsage @ 0x1C0035A48 (Feature_2078176568__private_IsEnabledDeviceUsage.c)
 *     Feature_826523963__private_IsEnabledDeviceUsage @ 0x1C0035B44 (Feature_826523963__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qqq @ 0x1C0044D34 (WPP_SF_qqq.c)
 *     WPP_SF_qDLi @ 0x1C0050710 (WPP_SF_qDLi.c)
 *     WPP_SF_qDLiD @ 0x1C0050784 (WPP_SF_qDLiD.c)
 *     WPP_SF_qDLiDDL @ 0x1C005080C (WPP_SF_qDLiDDL.c)
 *     WPP_SF_qDLii @ 0x1C00508B0 (WPP_SF_qDLii.c)
 *     WPP_SF_qDLiiiiiiiii @ 0x1C0050938 (WPP_SF_qDLiiiiiiiii.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestartChangeMapping @ 0x1C00D8650 (NtfsRestartChangeMapping.c)
 *     NtfsRestartInsertAttribute @ 0x1C00DBF78 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00DCF70 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C0114D90 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsAddCachedRun @ 0x1C0115E04 (NtfsAddCachedRun.c)
 *     NtfsRestartRemoveAttribute @ 0x1C014A4E0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C014B390 (NtfsRestartChangeValue.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C015EE94 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsCheckIndexBuffer @ 0x1C0165310 (NtfsCheckIndexBuffer.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C017C200 (NtfsRestartWriteEndOfFileRecord.c)
 *     PinMftRecordForRestart @ 0x1C017E544 (PinMftRecordForRestart.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     PinAttributeForRestart @ 0x1C0182ED8 (PinAttributeForRestart.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01F5BF0 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01F9900 (NtfsRestartSetBitsInBitMap.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C0231694 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0232FCC (NtfsRestartInsertSimpleAllocation.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        PVOID *a10,
        _QWORD *pulResult)
{
  PVOID *v14; // rbx
  _QWORD *v15; // r12
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  char *v26; // r14
  int v27; // eax
  int v28; // r15d
  unsigned int v29; // r12d
  unsigned int v30; // r8d
  unsigned int v31; // edx
  __int16 v32; // r10
  __int16 v33; // r11
  unsigned int v34; // r9d
  BOOL v35; // eax
  PVOID v36; // rcx
  PVOID v37; // r8
  __int64 v38; // rdx
  _DWORD *v39; // rcx
  unsigned int v40; // r9d
  __int64 v41; // rax
  _DWORD *v42; // r10
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  unsigned int v45; // r8d
  __int64 v46; // rax
  unsigned int *v47; // r14
  __int64 v48; // r8
  char *v49; // r10
  __int64 v50; // rdx
  _DWORD *v51; // rcx
  unsigned int v52; // r8d
  __int64 v53; // rax
  unsigned int v54; // r15d
  char *v55; // rbx
  _WORD *v56; // rcx
  __int64 v57; // rcx
  unsigned int v58; // r8d
  int v59; // eax
  size_t v60; // r8
  char *v61; // rcx
  size_t v62; // r15
  __int64 v63; // r9
  unsigned int *v64; // rdx
  int v65; // r9d
  int v66; // r9d
  int v67; // r9d
  int v68; // r9d
  int v69; // eax
  int v70; // eax
  __int64 v71; // r13
  __int64 v72; // r12
  unsigned int v73; // r14d
  __int64 v74; // r15
  int v75; // eax
  unsigned int v76; // edx
  bool v77; // zf
  __int64 v78; // rcx
  __int64 v79; // rcx
  unsigned int *v80; // r9
  __int64 v81; // rdx
  __int64 v82; // rdx
  _DWORD *v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  char *v86; // r13
  __int64 v87; // rax
  unsigned int *v88; // rcx
  __int64 v89; // r15
  unsigned int v90; // r14d
  char *v91; // r15
  int v92; // eax
  unsigned int v93; // edx
  bool v94; // zf
  __int64 v95; // rcx
  __int64 v96; // rcx
  PVOID v97; // r8
  __int64 v98; // rdx
  _DWORD *v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rax
  char *v102; // r13
  __int64 v103; // rax
  unsigned int *v104; // rcx
  __int64 v105; // r15
  unsigned int v106; // r14d
  char *v107; // r15
  int v108; // eax
  unsigned int v109; // edx
  bool v110; // zf
  __int64 v111; // rcx
  __int64 v112; // rcx
  const void **v113; // rdx
  __int64 v114; // r9
  PVOID v115; // r8
  _DWORD *v116; // r9
  __int64 v117; // rdx
  _DWORD *v118; // rcx
  __int64 v119; // r8
  __int64 v120; // rax
  _QWORD *v121; // rbx
  unsigned int *v122; // rcx
  __int64 v123; // rdx
  _DWORD *v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rax
  char *v127; // r15
  BOOL v128; // ecx
  unsigned int v129; // eax
  int v130; // r12d
  __int64 v131; // rdx
  unsigned int v132; // r8d
  unsigned __int16 *v133; // r10
  unsigned __int16 *v134; // r8
  __int64 v135; // rax
  __int64 v136; // rdx
  int v137; // eax
  int v138; // eax
  __int64 v139; // r13
  __int64 v140; // r12
  unsigned int v141; // r14d
  __int64 v142; // r15
  int v143; // eax
  unsigned int v144; // edx
  bool v145; // zf
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // rdx
  unsigned __int16 *v149; // rcx
  __int64 v150; // rdi
  __int64 v151; // rbx
  int v152; // r9d
  int v153; // r9d
  int v154; // r9d
  int v155; // r9d
  int v156; // r9d
  unsigned int *v157; // r12
  unsigned __int64 v158; // r8
  signed __int64 v159; // rcx
  signed __int64 v160; // rax
  LONGLONG v161; // rdi
  __int64 *i; // rbx
  int v163; // eax
  int v164; // eax
  __int64 v165; // r13
  __int64 v166; // r12
  unsigned int v167; // r14d
  __int64 v168; // r15
  int IsEnabledDeviceUsage; // eax
  unsigned int v170; // r10d
  bool v171; // zf
  __int64 v172; // rcx
  __int64 v173; // rcx
  __int64 v174; // rsi
  __int64 v175; // r10
  unsigned int v176; // ecx
  __int64 v177; // rdx
  _DWORD *v178; // rcx
  __int64 v179; // r8
  __int64 v180; // rax
  char *v181; // r15
  __int64 v182; // rax
  unsigned int *v183; // rcx
  __int64 v184; // r13
  unsigned int v185; // r14d
  char *v186; // r13
  int v187; // eax
  __int64 v188; // rdx
  bool v189; // zf
  __int64 v190; // rcx
  __int64 v191; // rcx
  unsigned __int64 v192; // r9
  unsigned int v193; // r8d
  int v194; // eax
  int v195; // eax
  __int64 v196; // r13
  __int64 v197; // r12
  unsigned int v198; // r14d
  __int64 v199; // r15
  int v200; // eax
  unsigned int v201; // edx
  bool v202; // zf
  __int64 v203; // rcx
  __int64 v204; // rcx
  __int64 v205; // rcx
  char *v206; // r8
  __int64 v207; // rdx
  _DWORD *v208; // rcx
  __int64 v209; // r8
  __int64 v210; // rax
  char *v211; // r13
  __int64 v212; // rax
  unsigned int *v213; // rcx
  __int64 v214; // r15
  unsigned int v215; // r14d
  char *v216; // r15
  int v217; // eax
  unsigned int v218; // edx
  bool v219; // zf
  __int64 v220; // rcx
  __int64 v221; // rcx
  int v222; // eax
  int v223; // eax
  __int64 v224; // r13
  __int64 v225; // r12
  unsigned int v226; // r14d
  __int64 v227; // r15
  int v228; // eax
  unsigned int v229; // edx
  bool v230; // zf
  __int64 v231; // rcx
  __int64 v232; // rcx
  __int64 v233; // rcx
  unsigned int *v234; // r12
  unsigned __int64 v235; // r8
  signed __int64 v236; // rcx
  signed __int64 v237; // rax
  int v238; // r9d
  int v239; // r9d
  int v240; // r9d
  int v241; // r9d
  char *v242; // rcx
  int v243; // eax
  int v244; // eax
  __int64 v245; // r13
  __int64 v246; // r12
  unsigned int v247; // r14d
  __int64 v248; // r15
  int v249; // eax
  unsigned int v250; // r10d
  bool v251; // zf
  __int64 v252; // rcx
  __int64 v253; // rcx
  unsigned int v254; // esi
  __int64 v255; // r10
  char *v256; // r11
  unsigned int v257; // edx
  int v258; // eax
  unsigned int v259; // ecx
  __int64 v260; // r8
  char *v261; // rcx
  __int64 v262; // rdx
  _DWORD *v263; // rcx
  __int64 v264; // r8
  __int64 v265; // rax
  char *v266; // r13
  __int64 v267; // rax
  unsigned int *v268; // rcx
  __int64 v269; // r15
  unsigned int v270; // r14d
  char *v271; // r15
  int v272; // eax
  __int64 v273; // rdx
  bool v274; // zf
  __int64 v275; // rcx
  __int64 v276; // rcx
  unsigned __int64 v277; // r10
  unsigned int v278; // r9d
  int v279; // eax
  unsigned int v280; // edx
  int v281; // eax
  int v282; // eax
  __int64 v283; // r13
  __int64 v284; // r12
  unsigned int v285; // r14d
  __int64 v286; // r15
  int v287; // eax
  unsigned int v288; // r10d
  bool v289; // zf
  __int64 v290; // rcx
  __int64 v291; // rcx
  __int64 v292; // r10
  unsigned __int16 *v293; // r11
  unsigned int v294; // r8d
  __int64 v295; // rcx
  unsigned int v296; // edx
  __int64 v297; // rdx
  _DWORD *v298; // rcx
  __int64 v299; // r8
  __int64 v300; // rax
  char *v301; // r13
  __int64 v302; // rax
  unsigned int v303; // r14d
  char *v304; // r15
  int v305; // eax
  __int64 v306; // rdx
  bool v307; // zf
  __int64 v308; // rcx
  __int64 v309; // rcx
  char *v310; // r9
  unsigned __int64 v311; // rcx
  unsigned int v312; // r8d
  __int64 v313; // rcx
  unsigned int v314; // edx
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbna; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbnb; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbnc; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbnd; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbne; // [rsp+20h] [rbp-F8h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-F0h]
  PLONGLONG SectorCountFromStartingLbna; // [rsp+28h] [rbp-F0h]
  PLONGLONG SectorCountFromStartingLbnb; // [rsp+28h] [rbp-F0h]
  PLONGLONG SectorCountFromStartingLbnc; // [rsp+28h] [rbp-F0h]
  PULONG Index; // [rsp+30h] [rbp-E8h]
  PVOID v326; // [rsp+80h] [rbp-98h] BYREF
  int v327[2]; // [rsp+88h] [rbp-90h] BYREF
  ULONG v328; // [rsp+90h] [rbp-88h] BYREF
  __int64 v329; // [rsp+98h] [rbp-80h] BYREF
  __int64 v330; // [rsp+A0h] [rbp-78h] BYREF
  PULONG BitMapBuffer; // [rsp+A8h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+B0h] [rbp-68h] BYREF
  PULONG v333; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+C0h] [rbp-58h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-50h] BYREF
  _RTL_BITMAP v336; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v337; // [rsp+138h] [rbp+20h] BYREF

  v326 = 0LL;
  *(_QWORD *)v327 = 0LL;
  LODWORD(v337) = 0;
  v14 = a10;
  *a10 = 0LL;
  v15 = pulResult;
  *pulResult = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 <= 22 )
    {
      if ( a4 == 22 )
      {
        v333 = 0LL;
        v336 = 0LL;
        OpenAttributeForRestart(a1);
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v333, (__int64)&a9);
        v234 = Src;
        v235 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
        if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v235 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1D001E136FLL;
          goto LABEL_908;
        }
        RtlInitializeBitMap(&v336, v333, 8 * v235);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_c2efc1034e3734a9f7e11764ca8b83f2_Traceguids,
            a1,
            a2,
            &v336);
        }
        NtfsRestartClearBitsInBitMap(a1, &v336, *v234, v234[1]);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
        {
          *(_QWORD *)(a2 + 304) += v234[1];
          v236 = *(_QWORD *)(a2 + 304);
          v237 = *(_QWORD *)(a2 + 8336);
          if ( v237 < v236 )
            _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v236, v237);
          NtfsAddCachedRun(
            a1,
            *(_QWORD *)(a1 + 96),
            *v234
          + (unsigned __int64)(8
                             * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
            v234[1],
            2);
        }
        return;
      }
      v152 = a4 - 16;
      if ( v152 )
      {
        v153 = v152 - 1;
        if ( v153 )
        {
          v154 = v153 - 1;
          if ( v154 )
          {
            v155 = v154 - 1;
            if ( v155 )
            {
              v156 = v155 - 1;
              if ( v156 )
              {
                if ( v156 != 1 )
                  return;
                BitMapBuffer = 0LL;
                BitMapHeader = 0LL;
                OpenAttributeForRestart(a1);
                PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&BitMapBuffer, (__int64)&a9);
                v157 = Src;
                v158 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
                if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                   + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v158 )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x1D001E12C1LL;
                  goto LABEL_908;
                }
                RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v158);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                {
                  WPP_SF_qqq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x12u,
                    (__int64)&WPP_c2efc1034e3734a9f7e11764ca8b83f2_Traceguids,
                    a1,
                    a2,
                    &BitMapHeader);
                }
                NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v157, v157[1]);
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                {
                  Lbn = 0LL;
                  SectorCountFromLbn = 0LL;
                  *(_QWORD *)(a2 + 304) -= v157[1];
                  v159 = *(_QWORD *)(a2 + 304);
                  v160 = *(_QWORD *)(a2 + 8328);
                  if ( v160 > v159 )
                    _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v159, v160);
                  v161 = *v157
                       + (unsigned __int64)(8
                                          * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                           + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488))));
                  for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
                  {
                    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v161, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                      && Lbn != -1 )
                    {
                      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v161, v157[1]);
                      i[6] -= v157[1];
                      *(_QWORD *)(a2 + 312) -= v157[1];
                      if ( (i[7] & 0x20) != 0 )
                      {
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                        *(_QWORD *)(a2 + 328) -= v157[1];
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      }
                      return;
                    }
                  }
                }
                return;
              }
              PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
              if ( **(_DWORD **)v327 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x237001E128BLL;
                goto LABEL_908;
              }
              if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
                goto LABEL_114;
              if ( a9 )
                v163 = *a9;
              else
                v163 = 0;
              if ( v163 != 1795 && (!a9 ? (v164 = 0) : (v164 = *a9), v164 != 1796)
                || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xE001E128CLL;
                goto LABEL_908;
              }
              v165 = *(_QWORD *)v327 + 24LL;
              v166 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
              v167 = v166 + 24;
              v168 = v166 + *(_QWORD *)v327 + 24LL;
              IsEnabledDeviceUsage = Feature_826523963__private_IsEnabledDeviceUsage();
              v170 = *(unsigned __int16 *)(a3 + 18);
              if ( IsEnabledDeviceUsage )
              {
                v171 = v167 == v170;
                if ( v167 < v170 )
                {
                  do
                  {
                    if ( (unsigned int)v166 >= *(_DWORD *)(v165 + 4) )
                      break;
                    v172 = *(unsigned __int16 *)(v168 + 8);
                    if ( !(_WORD)v172 )
                      break;
                    if ( (*(_BYTE *)(v168 + 12) & 2) != 0 )
                      break;
                    v167 += v172;
                    LODWORD(v166) = v172 + v166;
                    v168 += v172;
                  }
                  while ( v167 < v170 );
LABEL_488:
                  v171 = v167 == v170;
                }
              }
              else
              {
                v171 = v167 == v170;
                if ( v167 < v170 )
                {
                  do
                  {
                    if ( (unsigned int)v166 >= *(_DWORD *)(v165 + 4) )
                      break;
                    v173 = *(unsigned __int16 *)(v168 + 8);
                    if ( !(_WORD)v173 )
                      break;
                    v167 += v173;
                    LODWORD(v166) = v173 + v166;
                    v168 += v173;
                  }
                  while ( v167 < v170 );
                  goto LABEL_488;
                }
              }
              if ( !v171 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x19001E128FLL;
                goto LABEL_908;
              }
              v174 = *(_QWORD *)v327;
              LODWORD(pulResult) = 0;
              if ( RtlULongAdd(0x18u, *(_DWORD *)(v165 + 8), (ULONG *)&pulResult) < 0 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x104001E1292LL;
                goto LABEL_908;
              }
              if ( (unsigned int)Size < 0x38
                || v175 + 16 > (unsigned __int64)(unsigned int)pulResult
                || (v176 = *(unsigned __int16 *)(v175 + v174 + 8), (unsigned int)v175 + v176 > (unsigned int)pulResult)
                || (*(_BYTE *)(v175 + v174 + 12) & 2) != 0
                || v176 < 0x50
                || *(_WORD *)(v175 + v174 + 10) < 0x40u )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x105001E1292LL;
                goto LABEL_908;
              }
              v61 = (char *)(v175 + v174 + 24);
              goto LABEL_548;
            }
            PinMftRecordForRestart(a1, a2, a3, v14, &v326);
            if ( *(_DWORD *)v326 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x236001E1268LL;
              goto LABEL_908;
            }
            if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
              goto LABEL_114;
            if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1269LL;
              goto LABEL_908;
            }
            v177 = *((unsigned __int16 *)v326 + 10);
            v178 = (char *)v326 + v177;
            v179 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v177 < (unsigned int)v179 )
            {
              if ( *v178 == -1 )
                break;
              v180 = (unsigned int)v178[1];
              if ( !(_DWORD)v180 )
                break;
              LODWORD(v177) = v180 + v177;
              v178 = (_DWORD *)((char *)v178 + v180);
            }
            if ( (_DWORD)v177 != (_DWORD)v179 || *v178 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E126ALL;
              goto LABEL_908;
            }
            v181 = (char *)v326 + v179;
            v182 = *(unsigned __int16 *)((char *)v326 + v179 + 20);
            v183 = (unsigned int *)((char *)v326 + v179 + v182 + 16);
            v184 = *v183;
            v185 = v184 + v182 + 16;
            v186 = (char *)v183 + v184;
            v187 = Feature_826523963__private_IsEnabledDeviceUsage();
            v188 = *(unsigned __int16 *)(a3 + 18);
            if ( v187 )
            {
              v189 = v185 == (_DWORD)v188;
              if ( v185 < (unsigned int)v188 )
              {
                do
                {
                  if ( v185 >= *((_DWORD *)v181 + 1) )
                    break;
                  v190 = *((unsigned __int16 *)v186 + 4);
                  if ( !(_WORD)v190 )
                    break;
                  if ( (v186[12] & 2) != 0 )
                    break;
                  v185 += v190;
                  v186 += v190;
                }
                while ( v185 < (unsigned int)v188 );
LABEL_536:
                v189 = v185 == (_DWORD)v188;
              }
            }
            else
            {
              v189 = v185 == (_DWORD)v188;
              if ( v185 < (unsigned int)v188 )
              {
                do
                {
                  if ( v185 >= *((_DWORD *)v181 + 1) )
                    break;
                  v191 = *((unsigned __int16 *)v186 + 4);
                  if ( !(_WORD)v191 )
                    break;
                  v185 += v191;
                  v186 += v191;
                }
                while ( v185 < (unsigned int)v188 );
                goto LABEL_536;
              }
            }
            if ( !v189 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E126FLL;
              goto LABEL_908;
            }
            if ( (unsigned int)Size < 0x38
              || (v192 = *((unsigned int *)v181 + 1), v188 + 16 > v192)
              || (v193 = *(unsigned __int16 *)&v181[v188 + 8], (unsigned int)v188 + v193 > (unsigned int)v192)
              || (v181[v188 + 12] & 2) != 0
              || v193 < 0x50
              || *(_WORD *)&v181[v188 + 10] < 0x40u )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xF2001E1272LL;
              goto LABEL_908;
            }
            v61 = &v181[v188 + 24];
LABEL_548:
            v60 = 56LL;
LABEL_670:
            v64 = Src;
            goto LABEL_671;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
          if ( **(_DWORD **)v327 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x235001E124ALL;
            goto LABEL_908;
          }
          if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
            goto LABEL_114;
          if ( a9 )
            v194 = *a9;
          else
            v194 = 0;
          if ( v194 != 1795 && (!a9 ? (v195 = 0) : (v195 = *a9), v195 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xE001E124BLL;
            goto LABEL_908;
          }
          v196 = *(_QWORD *)v327 + 24LL;
          v197 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
          v198 = v197 + 24;
          v199 = v197 + *(_QWORD *)v327 + 24LL;
          v200 = Feature_826523963__private_IsEnabledDeviceUsage();
          v201 = *(unsigned __int16 *)(a3 + 18);
          if ( v200 )
          {
            v202 = v198 == v201;
            if ( v198 < v201 )
            {
              do
              {
                if ( (unsigned int)v197 >= *(_DWORD *)(v196 + 4) )
                  break;
                v203 = *(unsigned __int16 *)(v199 + 8);
                if ( !(_WORD)v203 )
                  break;
                if ( (*(_BYTE *)(v199 + 12) & 2) != 0 )
                  break;
                v198 += v203;
                LODWORD(v197) = v203 + v197;
                v199 += v203;
              }
              while ( v198 < v201 );
LABEL_585:
              v202 = v198 == v201;
            }
          }
          else
          {
            v202 = v198 == v201;
            if ( v198 < v201 )
            {
              do
              {
                if ( (unsigned int)v197 >= *(_DWORD *)(v196 + 4) )
                  break;
                v204 = *(unsigned __int16 *)(v199 + 8);
                if ( !(_WORD)v204 )
                  break;
                v198 += v204;
                LODWORD(v197) = v204 + v197;
                v199 += v204;
              }
              while ( v198 < v201 );
              goto LABEL_585;
            }
          }
          if ( !v202 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x19001E124ELL;
            goto LABEL_908;
          }
          v205 = *(_QWORD *)v327;
          *pulResult = *(_QWORD *)v327 + 8LL;
          v206 = (char *)(v205 + *(unsigned __int16 *)(a3 + 18));
LABEL_626:
          *(_QWORD *)&v206[*((unsigned __int16 *)v206 + 4) - 8] = *(_QWORD *)Src;
          return;
        }
        PinMftRecordForRestart(a1, a2, a3, v14, &v326);
        if ( *(_DWORD *)v326 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x234001E1225LL;
          goto LABEL_908;
        }
        if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
          goto LABEL_114;
        if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1226LL;
          goto LABEL_908;
        }
        v207 = *((unsigned __int16 *)v326 + 10);
        v208 = (char *)v326 + v207;
        v209 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v207 < (unsigned int)v209 )
        {
          if ( *v208 == -1 )
            break;
          v210 = (unsigned int)v208[1];
          if ( !(_DWORD)v210 )
            break;
          LODWORD(v207) = v210 + v207;
          v208 = (_DWORD *)((char *)v208 + v210);
        }
        if ( (_DWORD)v207 != (_DWORD)v209 || *v208 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E1227LL;
          goto LABEL_908;
        }
        v211 = (char *)v326 + v209;
        v212 = *(unsigned __int16 *)((char *)v326 + v209 + 20);
        v213 = (unsigned int *)((char *)v326 + v209 + v212 + 16);
        v214 = *v213;
        v215 = v214 + v212 + 16;
        v216 = (char *)v213 + v214;
        v217 = Feature_826523963__private_IsEnabledDeviceUsage();
        v218 = *(unsigned __int16 *)(a3 + 18);
        if ( v217 )
        {
          v219 = v215 == v218;
          if ( v215 < v218 )
          {
            do
            {
              if ( v215 >= *((_DWORD *)v211 + 1) )
                break;
              v220 = *((unsigned __int16 *)v216 + 4);
              if ( !(_WORD)v220 )
                break;
              if ( (v216[12] & 2) != 0 )
                break;
              v215 += v220;
              v216 += v220;
            }
            while ( v215 < v218 );
LABEL_620:
            v219 = v215 == v218;
          }
        }
        else
        {
          v219 = v215 == v218;
          if ( v215 < v218 )
          {
            do
            {
              if ( v215 >= *((_DWORD *)v211 + 1) )
                break;
              v221 = *((unsigned __int16 *)v216 + 4);
              if ( !(_WORD)v221 )
                break;
              v215 += v221;
              v216 += v221;
            }
            while ( v215 < v218 );
            goto LABEL_620;
          }
        }
        if ( !v219 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E122DLL;
          goto LABEL_908;
        }
        *v15 = (char *)v326 + 8;
        v206 = &v211[*(unsigned __int16 *)(a3 + 18)];
        goto LABEL_626;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
      if ( **(_DWORD **)v327 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x233001E1204LL;
        goto LABEL_908;
      }
      if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
        goto LABEL_114;
      if ( a9 )
        v222 = *a9;
      else
        v222 = 0;
      if ( v222 != 1795 && (!a9 ? (v223 = 0) : (v223 = *a9), v223 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E1205LL;
        goto LABEL_908;
      }
      v224 = *(_QWORD *)v327 + 24LL;
      v225 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
      v226 = v225 + 24;
      v227 = v225 + *(_QWORD *)v327 + 24LL;
      v228 = Feature_826523963__private_IsEnabledDeviceUsage();
      v229 = *(unsigned __int16 *)(a3 + 18);
      if ( v228 )
      {
        v230 = v226 == v229;
        if ( v226 < v229 )
        {
          do
          {
            if ( (unsigned int)v225 >= *(_DWORD *)(v224 + 4) )
              break;
            v231 = *(unsigned __int16 *)(v227 + 8);
            if ( !(_WORD)v231 )
              break;
            if ( (*(_BYTE *)(v227 + 12) & 2) != 0 )
              break;
            v226 += v231;
            LODWORD(v225) = v231 + v225;
            v227 += v231;
          }
          while ( v226 < v229 );
LABEL_660:
          v230 = v226 == v229;
        }
      }
      else
      {
        v230 = v226 == v229;
        if ( v226 < v229 )
        {
          do
          {
            if ( (unsigned int)v225 >= *(_DWORD *)(v224 + 4) )
              break;
            v232 = *(unsigned __int16 *)(v227 + 8);
            if ( !(_WORD)v232 )
              break;
            v226 += v232;
            LODWORD(v225) = v232 + v225;
            v227 += v232;
          }
          while ( v226 < v229 );
          goto LABEL_660;
        }
      }
      if ( !v230 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E1208LL;
        goto LABEL_908;
      }
      v60 = (unsigned int)Size;
      if ( v229 + (unsigned int)Size > *(_DWORD *)(v224 + 8) + 24 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1C001E1209LL;
        goto LABEL_908;
      }
      v233 = *(_QWORD *)v327;
      *pulResult = *(_QWORD *)v327 + 8LL;
      v61 = (char *)(*(unsigned __int16 *)(a3 + 18) + v233);
      *(_DWORD *)(v224 + 4) = v60 + (_DWORD)v61 - v224;
      goto LABEL_670;
    }
    v238 = a4 - 33;
    if ( v238 )
    {
      v239 = v238 - 1;
      if ( v239 )
      {
        v240 = v239 - 1;
        if ( v240 )
        {
          v241 = v240 - 1;
          if ( v241 )
          {
            if ( v241 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, a3, v14, &v326);
            v242 = (char *)v326;
            if ( *(_DWORD *)v326 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23C001E1449LL;
              goto LABEL_908;
            }
            if ( !a8 || *(_DWORD *)v326 != HoleSignature && *a8 > *((_QWORD *)v326 + 1) )
            {
              if ( *((_DWORD *)v326 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E144ALL);
                v242 = (char *)v326;
              }
              if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
              {
                *v15 = v242 + 8;
                NtfsRestartZeroEndOfFileRecord(v242, *(unsigned __int16 *)(a3 + 16));
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xF001E144BLL;
              goto LABEL_908;
            }
            goto LABEL_114;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
          if ( **(_DWORD **)v327 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x23B001E142BLL;
            goto LABEL_908;
          }
          if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
          {
LABEL_114:
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            return;
          }
          if ( a9 )
            v243 = *a9;
          else
            v243 = 0;
          if ( v243 != 1795 && (!a9 ? (v244 = 0) : (v244 = *a9), v244 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xE001E142CLL;
            goto LABEL_908;
          }
          v245 = *(_QWORD *)v327 + 24LL;
          v246 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
          v247 = v246 + 24;
          v248 = v246 + *(_QWORD *)v327 + 24LL;
          v249 = Feature_826523963__private_IsEnabledDeviceUsage();
          v250 = *(unsigned __int16 *)(a3 + 18);
          if ( v249 )
          {
            v251 = v247 == v250;
            if ( v247 < v250 )
            {
              do
              {
                if ( (unsigned int)v246 >= *(_DWORD *)(v245 + 4) )
                  break;
                v252 = *(unsigned __int16 *)(v248 + 8);
                if ( !(_WORD)v252 )
                  break;
                if ( (*(_BYTE *)(v248 + 12) & 2) != 0 )
                  break;
                v247 += v252;
                LODWORD(v246) = v252 + v246;
                v248 += v252;
              }
              while ( v247 < v250 );
LABEL_738:
              v251 = v247 == v250;
            }
          }
          else
          {
            v251 = v247 == v250;
            if ( v247 < v250 )
            {
              do
              {
                if ( (unsigned int)v246 >= *(_DWORD *)(v245 + 4) )
                  break;
                v253 = *(unsigned __int16 *)(v248 + 8);
                if ( !(_WORD)v253 )
                  break;
                v247 += v253;
                LODWORD(v246) = v253 + v246;
                v248 += v253;
              }
              while ( v247 < v250 );
              goto LABEL_738;
            }
          }
          if ( !v251 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x19001E142FLL;
            goto LABEL_908;
          }
          v254 = Size;
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x1E001E1430LL;
            goto LABEL_908;
          }
          LODWORD(a10) = 0;
          if ( RtlULongAdd(0x18u, *(_DWORD *)(v245 + 8), (ULONG *)&a10) < 0 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x74001E1433LL;
            goto LABEL_908;
          }
          if ( v255 + 16 > (unsigned __int64)(unsigned int)a10
            || (v257 = *((unsigned __int16 *)v256 + 4), (unsigned int)v255 + v257 > (unsigned int)a10)
            || (v256[12] & 2) != 0
            || (v258 = *(unsigned __int16 *)v256, (unsigned __int16)v258 < 0x10u)
            || (v259 = *((unsigned __int16 *)v256 + 1), v259 + v258 > v257)
            || v254 > v259 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x75001E1433LL;
            goto LABEL_908;
          }
          v260 = v254;
          v261 = v256;
LABEL_805:
          NtOfsRestartUpdateRelativeDataInIndex(v261, Src, v260);
          return;
        }
        PinMftRecordForRestart(a1, a2, a3, v14, &v326);
        if ( *(_DWORD *)v326 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x23A001E140FLL;
          goto LABEL_908;
        }
        if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
          goto LABEL_114;
        if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1410LL;
          goto LABEL_908;
        }
        v262 = *((unsigned __int16 *)v326 + 10);
        v263 = (char *)v326 + v262;
        v264 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v262 < (unsigned int)v264 )
        {
          if ( *v263 == -1 )
            break;
          v265 = (unsigned int)v263[1];
          if ( !(_DWORD)v265 )
            break;
          LODWORD(v262) = v265 + v262;
          v263 = (_DWORD *)((char *)v263 + v265);
        }
        if ( (_DWORD)v262 != (_DWORD)v264 || *v263 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E1411LL;
          goto LABEL_908;
        }
        v266 = (char *)v326 + v264;
        v267 = *(unsigned __int16 *)((char *)v326 + v264 + 20);
        v268 = (unsigned int *)((char *)v326 + v264 + v267 + 16);
        v269 = *v268;
        v270 = v269 + v267 + 16;
        v271 = (char *)v268 + v269;
        v272 = Feature_826523963__private_IsEnabledDeviceUsage();
        v273 = *(unsigned __int16 *)(a3 + 18);
        if ( v272 )
        {
          v274 = v270 == (_DWORD)v273;
          if ( v270 < (unsigned int)v273 )
          {
            do
            {
              if ( v270 >= *((_DWORD *)v266 + 1) )
                break;
              v275 = *((unsigned __int16 *)v271 + 4);
              if ( !(_WORD)v275 )
                break;
              if ( (v271[12] & 2) != 0 )
                break;
              v270 += v275;
              v271 += v275;
            }
            while ( v270 < (unsigned int)v273 );
LABEL_790:
            v274 = v270 == (_DWORD)v273;
          }
        }
        else
        {
          v274 = v270 == (_DWORD)v273;
          if ( v270 < (unsigned int)v273 )
          {
            do
            {
              if ( v270 >= *((_DWORD *)v266 + 1) )
                break;
              v276 = *((unsigned __int16 *)v271 + 4);
              if ( !(_WORD)v276 )
                break;
              v270 += v276;
              v271 += v276;
            }
            while ( v270 < (unsigned int)v273 );
            goto LABEL_790;
          }
        }
        if ( !v274 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E1416LL;
          goto LABEL_908;
        }
        v260 = (unsigned int)Size;
        if ( (unsigned int)Size < 4 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1E001E1417LL;
          goto LABEL_908;
        }
        v261 = &v266[v273];
        v277 = *((unsigned int *)v266 + 1);
        if ( v273 + 16 > v277
          || (v278 = *((unsigned __int16 *)v261 + 4), (unsigned int)v273 + v278 > (unsigned int)v277)
          || (v261[12] & 2) != 0
          || (v279 = *(unsigned __int16 *)v261, (unsigned __int16)v279 < 0x10u)
          || (v280 = *((unsigned __int16 *)v261 + 1), v280 + v279 > v278)
          || (unsigned int)Size > v280 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x8A001E141ALL;
          goto LABEL_908;
        }
        goto LABEL_805;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
      if ( **(_DWORD **)v327 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x239001E13F2LL;
        goto LABEL_908;
      }
      if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
        goto LABEL_114;
      if ( a9 )
        v281 = *a9;
      else
        v281 = 0;
      if ( v281 != 1795 && (!a9 ? (v282 = 0) : (v282 = *a9), v282 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E13F3LL;
        goto LABEL_908;
      }
      v283 = *(_QWORD *)v327 + 24LL;
      v284 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
      v285 = v284 + 24;
      v286 = v284 + *(_QWORD *)v327 + 24LL;
      v287 = Feature_826523963__private_IsEnabledDeviceUsage();
      v288 = *(unsigned __int16 *)(a3 + 18);
      if ( v287 )
      {
        v289 = v285 == v288;
        if ( v285 < v288 )
        {
          do
          {
            if ( (unsigned int)v284 >= *(_DWORD *)(v283 + 4) )
              break;
            v290 = *(unsigned __int16 *)(v286 + 8);
            if ( !(_WORD)v290 )
              break;
            if ( (*(_BYTE *)(v286 + 12) & 2) != 0 )
              break;
            v285 += v290;
            LODWORD(v284) = v290 + v284;
            v286 += v290;
          }
          while ( v285 < v288 );
LABEL_842:
          v289 = v285 == v288;
        }
      }
      else
      {
        v289 = v285 == v288;
        if ( v285 < v288 )
        {
          do
          {
            if ( (unsigned int)v284 >= *(_DWORD *)(v283 + 4) )
              break;
            v291 = *(unsigned __int16 *)(v286 + 8);
            if ( !(_WORD)v291 )
              break;
            v285 += v291;
            LODWORD(v284) = v291 + v284;
            v286 += v291;
          }
          while ( v285 < v288 );
          goto LABEL_842;
        }
      }
      if ( !v289 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E13F6LL;
        goto LABEL_908;
      }
      v328 = 0;
      if ( RtlULongAdd(0x18u, *(_DWORD *)(v283 + 8), &v328) < 0 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x74001E13F9LL;
        goto LABEL_908;
      }
      if ( v292 + 16 > (unsigned __int64)v328
        || (v294 = v293[4], (unsigned int)v292 + v294 > v328)
        || (v293[6] & 2) != 0
        || (v295 = *v293, (unsigned __int16)v295 < 0x10u)
        || (v296 = v293[1], v296 + (unsigned int)v295 > v294)
        || (unsigned int)Size > v296 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x75001E13F9LL;
        goto LABEL_908;
      }
      v60 = (unsigned int)Size;
      v61 = (char *)v293 + v295;
      goto LABEL_670;
    }
    PinMftRecordForRestart(a1, a2, a3, v14, &v326);
    if ( *(_DWORD *)v326 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x238001E13D0LL;
      goto LABEL_908;
    }
    if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
      goto LABEL_114;
    if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xD001E13D1LL;
      goto LABEL_908;
    }
    v297 = *((unsigned __int16 *)v326 + 10);
    v298 = (char *)v326 + v297;
    v299 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v297 < (unsigned int)v299 )
    {
      if ( *v298 == -1 )
        break;
      v300 = (unsigned int)v298[1];
      if ( !(_DWORD)v300 )
        break;
      LODWORD(v297) = v300 + v297;
      v298 = (_DWORD *)((char *)v298 + v300);
    }
    if ( (_DWORD)v297 != (_DWORD)v299 || *v298 != 144 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x17001E13D2LL;
      goto LABEL_908;
    }
    v301 = (char *)v326 + v299;
    v302 = *(unsigned __int16 *)((char *)v326 + v299 + 20);
    v303 = v302 + 16 + *(_DWORD *)((char *)v326 + v299 + v302 + 16);
    v304 = (char *)v326 + v299 + v302 + *(unsigned int *)((char *)v326 + v299 + v302 + 16) + 16;
    v305 = Feature_826523963__private_IsEnabledDeviceUsage();
    v306 = *(unsigned __int16 *)(a3 + 18);
    if ( v305 )
    {
      v307 = v303 == (_DWORD)v306;
      if ( v303 < (unsigned int)v306 )
      {
        do
        {
          if ( v303 >= *((_DWORD *)v301 + 1) )
            break;
          v308 = *((unsigned __int16 *)v304 + 4);
          if ( !(_WORD)v308 )
            break;
          if ( (v304[12] & 2) != 0 )
            break;
          v303 += v308;
          v304 += v308;
        }
        while ( v303 < (unsigned int)v306 );
LABEL_890:
        v307 = v303 == (_DWORD)v306;
      }
    }
    else
    {
      v307 = v303 == (_DWORD)v306;
      if ( v303 < (unsigned int)v306 )
      {
        do
        {
          if ( v303 >= *((_DWORD *)v301 + 1) )
            break;
          v309 = *((unsigned __int16 *)v304 + 4);
          if ( !(_WORD)v309 )
            break;
          v303 += v309;
          v304 += v309;
        }
        while ( v303 < (unsigned int)v306 );
        goto LABEL_890;
      }
    }
    if ( !v307 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x18001E13D7LL;
      goto LABEL_908;
    }
    v310 = &v301[v306];
    v311 = *((unsigned int *)v301 + 1);
    if ( v306 + 16 > v311
      || (v312 = *((unsigned __int16 *)v310 + 4), (unsigned int)v306 + v312 > (unsigned int)v311)
      || (v310[12] & 2) != 0
      || (v313 = *(unsigned __int16 *)v310, (unsigned __int16)v313 < 0x10u)
      || (v314 = *((unsigned __int16 *)v310 + 1), v314 + (unsigned int)v313 > v312)
      || (unsigned int)Size > v314 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x8A001E13DALL;
      goto LABEL_908;
    }
    v60 = (unsigned int)Size;
    v61 = &v310[v313];
    goto LABEL_670;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
    if ( **(_DWORD **)v327 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x232001E11E7LL;
      goto LABEL_908;
    }
    if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
      goto LABEL_114;
    if ( a9 )
      v137 = *a9;
    else
      v137 = 0;
    if ( v137 != 1795 && (!a9 ? (v138 = 0) : (v138 = *a9), v138 != 1796)
      || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xE001E11E8LL;
      goto LABEL_908;
    }
    v139 = *(_QWORD *)v327 + 24LL;
    v140 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
    v141 = v140 + 24;
    v142 = v140 + *(_QWORD *)v327 + 24LL;
    v143 = Feature_826523963__private_IsEnabledDeviceUsage();
    v144 = *(unsigned __int16 *)(a3 + 18);
    if ( v143 )
    {
      v145 = v141 == v144;
      if ( v141 < v144 )
      {
        do
        {
          if ( (unsigned int)v140 >= *(_DWORD *)(v139 + 4) )
            break;
          v146 = *(unsigned __int16 *)(v142 + 8);
          if ( !(_WORD)v146 )
            break;
          if ( (*(_BYTE *)(v142 + 12) & 2) != 0 )
            break;
          v141 += v146;
          LODWORD(v140) = v146 + v140;
          v142 += v146;
        }
        while ( v141 < v144 );
LABEL_423:
        v145 = v141 == v144;
      }
    }
    else
    {
      v145 = v141 == v144;
      if ( v141 < v144 )
      {
        do
        {
          if ( (unsigned int)v140 >= *(_DWORD *)(v139 + 4) )
            break;
          v147 = *(unsigned __int16 *)(v142 + 8);
          if ( !(_WORD)v147 )
            break;
          v141 += v147;
          LODWORD(v140) = v147 + v140;
          v142 += v147;
        }
        while ( v141 < v144 );
        goto LABEL_423;
      }
    }
    if ( v145 )
    {
      v148 = *(_QWORD *)v327;
      v149 = (unsigned __int16 *)(*(_QWORD *)v327 + *(unsigned __int16 *)(a3 + 18));
      *pulResult = *(_QWORD *)v327 + 8LL;
      v150 = v148 + 24;
      v151 = v149[4];
      memmove(v149, (char *)v149 + v151, v148 + 24 + *(unsigned int *)(v148 + 28) - ((_QWORD)v149 + v151));
      *(_DWORD *)(v150 + 4) -= v151;
      return;
    }
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x19001E11EBLL;
    goto LABEL_908;
  }
  if ( a4 > 8 )
  {
    v65 = a4 - 9;
    if ( v65 )
    {
      v66 = v65 - 2;
      if ( !v66 )
      {
        PinMftRecordForRestart(a1, a2, a3, v14, &v326);
        if ( *(_DWORD *)v326 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x22E001E1124LL;
          goto LABEL_908;
        }
        if ( !a8 || *(_DWORD *)v326 != HoleSignature && *a8 > *((_QWORD *)v326 + 1) )
        {
          if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E1125LL;
            goto LABEL_908;
          }
          v116 = v326;
          v117 = *((unsigned __int16 *)v326 + 10);
          v118 = (char *)v326 + v117;
          v119 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v117 < (unsigned int)v119 )
          {
            if ( *v118 == -1 )
              break;
            v120 = (unsigned int)v118[1];
            if ( !(_DWORD)v120 )
              break;
            LODWORD(v117) = v120 + v117;
            v118 = (_DWORD *)((char *)v118 + v120);
          }
          if ( (_DWORD)v117 != (_DWORD)v119 || *v118 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x10001E1126LL;
            goto LABEL_908;
          }
          if ( !*((_BYTE *)v326 + v119 + 8) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x16001E1127LL;
            goto LABEL_908;
          }
          *v15 = (char *)v326 + 8;
          v121 = (_QWORD *)((char *)v116 + *(unsigned __int16 *)(a3 + 16));
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(SectorCountFromStartingLbnb) = v116[11];
            LODWORD(StartingLbnd) = *((unsigned __int16 *)v116 + 21);
            WPP_SF_qDLiiiiiiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *((unsigned __int16 *)v116 + 21),
              *((_QWORD *)v116 + 4) & 0xFFFFFFFFFFFFLL,
              a1,
              StartingLbnd,
              SectorCountFromStartingLbnb,
              *((_QWORD *)v116 + 4) & 0xFFFFFFFFFFFFLL,
              v121[5],
              v121[6],
              v121[7],
              v121[8],
              *(_QWORD *)Src,
              *((_QWORD *)Src + 2),
              *((_QWORD *)Src + 1),
              *((_QWORD *)Src + 3));
          }
          v122 = Src;
          v121[5] = *(_QWORD *)Src;
          v121[6] = *((_QWORD *)v122 + 2);
          v121[7] = *((_QWORD *)v122 + 1);
          if ( (unsigned int)Size >= 0x20 )
            v121[8] = *((_QWORD *)v122 + 3);
          return;
        }
        goto LABEL_114;
      }
      v67 = v66 - 1;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          if ( v68 != 1 )
            return;
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)v327, (__int64)&a9);
          if ( **(_DWORD **)v327 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x231001E11C3LL;
            goto LABEL_908;
          }
          if ( a8 && (**(_DWORD **)v327 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v327 + 8LL)) )
            goto LABEL_114;
          if ( a9 )
            v69 = *a9;
          else
            v69 = 0;
          if ( v69 != 1795 && (!a9 ? (v70 = 0) : (v70 = *a9), v70 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v327, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xE001E11C4LL;
            goto LABEL_908;
          }
          v71 = *(_QWORD *)v327 + 24LL;
          v72 = *(unsigned int *)(*(_QWORD *)v327 + 24LL);
          v73 = v72 + 24;
          v74 = v72 + *(_QWORD *)v327 + 24LL;
          v75 = Feature_826523963__private_IsEnabledDeviceUsage();
          v76 = *(unsigned __int16 *)(a3 + 18);
          if ( v75 )
          {
            v77 = v73 == v76;
            if ( v73 >= v76 )
              goto LABEL_210;
            do
            {
              if ( (unsigned int)v72 >= *(_DWORD *)(v71 + 4) )
                break;
              v78 = *(unsigned __int16 *)(v74 + 8);
              if ( !(_WORD)v78 )
                break;
              if ( (*(_BYTE *)(v74 + 12) & 2) != 0 )
                break;
              v73 += v78;
              LODWORD(v72) = v78 + v72;
              v74 += v78;
            }
            while ( v73 < v76 );
          }
          else
          {
            v77 = v73 == v76;
            if ( v73 >= v76 )
              goto LABEL_210;
            do
            {
              if ( (unsigned int)v72 >= *(_DWORD *)(v71 + 4) )
                break;
              v79 = *(unsigned __int16 *)(v74 + 8);
              if ( !(_WORD)v79 )
                break;
              v73 += v79;
              LODWORD(v72) = v79 + v72;
              v74 += v79;
            }
            while ( v73 < v76 );
          }
          v77 = v73 == v76;
LABEL_210:
          if ( v77 )
          {
            v80 = Src;
            v81 = *((unsigned __int16 *)Src + 4);
            if ( (unsigned __int64)Src + v81 > a3 + (unsigned __int64)a7
              || (unsigned int)v81 > *(_DWORD *)(v71 + 8) - *(_DWORD *)(v71 + 4) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1B001E11CALL;
            }
            else
            {
              if ( *((__int16 *)Src + 6) >= 0 )
              {
                *pulResult = *(_QWORD *)v327 + 8LL;
                NtfsRestartInsertSimpleAllocation(v80);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23E001E11CBLL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x19001E11C9LL;
          }
          goto LABEL_908;
        }
        PinMftRecordForRestart(a1, a2, a3, v14, &v326);
        if ( *(_DWORD *)v326 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x230001E1192LL;
          goto LABEL_908;
        }
        if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
          goto LABEL_114;
        if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1193LL;
          goto LABEL_908;
        }
        v82 = *((unsigned __int16 *)v326 + 10);
        v83 = (char *)v326 + v82;
        v84 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v82 < (unsigned int)v84 )
        {
          if ( *v83 == -1 )
            break;
          v85 = (unsigned int)v83[1];
          if ( !(_DWORD)v85 )
            break;
          LODWORD(v82) = v85 + v82;
          v83 = (_DWORD *)((char *)v83 + v85);
        }
        if ( (_DWORD)v82 != (_DWORD)v84 || *v83 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E1194LL;
          goto LABEL_908;
        }
        v86 = (char *)v326 + v84;
        v87 = *(unsigned __int16 *)((char *)v326 + v84 + 20);
        v88 = (unsigned int *)((char *)v326 + v84 + v87 + 16);
        v89 = *v88;
        v90 = v89 + v87 + 16;
        v91 = (char *)v88 + v89;
        v92 = Feature_826523963__private_IsEnabledDeviceUsage();
        v93 = *(unsigned __int16 *)(a3 + 18);
        if ( v92 )
        {
          v94 = v90 == v93;
          if ( v90 >= v93 )
            goto LABEL_254;
          do
          {
            if ( v90 >= *((_DWORD *)v86 + 1) )
              break;
            v95 = *((unsigned __int16 *)v91 + 4);
            if ( !(_WORD)v95 )
              break;
            if ( (v91[12] & 2) != 0 )
              break;
            v90 += v95;
            v91 += v95;
          }
          while ( v90 < v93 );
        }
        else
        {
          v94 = v90 == v93;
          if ( v90 >= v93 )
            goto LABEL_254;
          do
          {
            if ( v90 >= *((_DWORD *)v86 + 1) )
              break;
            v96 = *((unsigned __int16 *)v91 + 4);
            if ( !(_WORD)v96 )
              break;
            v90 += v96;
            v91 += v96;
          }
          while ( v90 < v93 );
        }
        v94 = v90 == v93;
LABEL_254:
        if ( v94 )
        {
          v97 = v326;
          *v15 = (char *)v326 + 8;
          if ( NtfsRestartDeleteSimpleRoot(
                 a1,
                 (unsigned __int16 *)&v86[*(unsigned __int16 *)(a3 + 18)],
                 (__int64)v97,
                 (unsigned __int64)v86,
                 1) )
          {
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x167001E11ACLL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E119ALL;
        }
        goto LABEL_908;
      }
      PinMftRecordForRestart(a1, a2, a3, v14, &v326);
      if ( *(_DWORD *)v326 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22F001E1162LL;
        goto LABEL_908;
      }
      if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
        goto LABEL_114;
      if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E1163LL;
        goto LABEL_908;
      }
      v98 = *((unsigned __int16 *)v326 + 10);
      v99 = (char *)v326 + v98;
      v100 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v98 < (unsigned int)v100 )
      {
        if ( *v99 == -1 )
          break;
        v101 = (unsigned int)v99[1];
        if ( !(_DWORD)v101 )
          break;
        LODWORD(v98) = v101 + v98;
        v99 = (_DWORD *)((char *)v99 + v101);
      }
      if ( (_DWORD)v98 != (_DWORD)v100 || *v99 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x17001E1164LL;
        goto LABEL_908;
      }
      v102 = (char *)v326 + v100;
      v103 = *(unsigned __int16 *)((char *)v326 + v100 + 20);
      v104 = (unsigned int *)((char *)v326 + v100 + v103 + 16);
      v105 = *v104;
      v106 = v105 + v103 + 16;
      v107 = (char *)v104 + v105;
      v108 = Feature_826523963__private_IsEnabledDeviceUsage();
      v109 = *(unsigned __int16 *)(a3 + 18);
      if ( v108 )
      {
        v110 = v106 == v109;
        if ( v106 >= v109 )
          goto LABEL_295;
        do
        {
          if ( v106 >= *((_DWORD *)v102 + 1) )
            break;
          v111 = *((unsigned __int16 *)v107 + 4);
          if ( !(_WORD)v111 )
            break;
          if ( (v107[12] & 2) != 0 )
            break;
          v106 += v111;
          v107 += v111;
        }
        while ( v106 < v109 );
      }
      else
      {
        v110 = v106 == v109;
        if ( v106 >= v109 )
          goto LABEL_295;
        do
        {
          if ( v106 >= *((_DWORD *)v102 + 1) )
            break;
          v112 = *((unsigned __int16 *)v107 + 4);
          if ( !(_WORD)v112 )
            break;
          v106 += v112;
          v107 += v112;
        }
        while ( v106 < v109 );
      }
      v110 = v106 == v109;
LABEL_295:
      if ( v110 )
      {
        v113 = (const void **)Src;
        v114 = *((unsigned __int16 *)Src + 4);
        if ( (unsigned __int64)Src + v114 > a3 + (unsigned __int64)a7
          || (v115 = v326, (unsigned int)v114 > *((_DWORD *)v326 + 7) - *((_DWORD *)v326 + 6)) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1A001E116DLL;
        }
        else if ( *((__int16 *)Src + 6) >= 0 )
        {
          *v15 = (char *)v326 + 8;
          if ( NtfsRestartInsertSimpleRoot(
                 a1,
                 v113,
                 (__int64)v115,
                 (__int64)v102,
                 &v102[*(unsigned __int16 *)(a3 + 18)]) )
          {
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1F001E117DLL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x23D001E116ELL;
        }
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x18001E116CLL;
      }
      goto LABEL_908;
    }
    v329 = 0LL;
    PinMftRecordForRestart(a1, a2, a3, v14, &v326);
    if ( *(_DWORD *)v326 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x22D001E10CELL;
      goto LABEL_908;
    }
    if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
      goto LABEL_114;
    if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xD001E10CFLL;
      goto LABEL_908;
    }
    v123 = *((unsigned __int16 *)v326 + 10);
    v124 = (char *)v326 + v123;
    v125 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v123 < (unsigned int)v125 )
    {
      if ( *v124 == -1 )
        break;
      v126 = (unsigned int)v124[1];
      if ( !(_DWORD)v126 )
        break;
      LODWORD(v123) = v126 + v123;
      v124 = (_DWORD *)((char *)v124 + v126);
    }
    if ( (_DWORD)v123 != (_DWORD)v125 || *v124 == -1 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x10001E10D0LL;
      goto LABEL_908;
    }
    v127 = (char *)v326 + v125;
    v128 = Feature_2078176568__private_IsEnabledDeviceUsage() != 0;
    v129 = *(unsigned __int16 *)(a3 + 18);
    v130 = Size;
    v131 = v129 + (unsigned int)Size;
    if ( v128 )
      v131 = ((_DWORD)v131 + 7) & 0xFFFFFFF8;
    if ( *(_DWORD *)v127 == -1
      || !v127[8]
      || (unsigned __int16)v129 < *((_WORD *)v127 + 16)
      || (v132 = *((_DWORD *)v127 + 1), v129 > v132)
      || (v133 = (unsigned __int16 *)v326, (unsigned int)v131 > v132)
      && (v131 = (unsigned int)v131 - v132, (unsigned int)v131 > *((_DWORD *)v326 + 7) - *((_DWORD *)v326 + 6)) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x15001E10D1LL;
      goto LABEL_908;
    }
    *pulResult = (char *)v326 + 8;
    v134 = a9;
    if ( a9 )
    {
      v135 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v133 + 8) )
      {
        v136 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
        LODWORD(v329) = v136;
        v131 = v136 >> 32;
        WORD2(v329) = v131;
        HIWORD(v329) = v133[8];
        v135 = v329;
LABEL_380:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(SectorCountFromStartingLbnc) = *((_DWORD *)v133 + 11);
          LODWORD(StartingLbne) = v133[21];
          WPP_SF_qDLii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *((_QWORD *)v133 + 4) & 0xFFFFFFFFFFFFLL,
            v133[21],
            a1,
            StartingLbne,
            SectorCountFromStartingLbnc,
            *((_QWORD *)v133 + 4) & 0xFFFFFFFFFFFFLL,
            v135 & 0xFFFFFFFFFFFFLL);
          v134 = a9;
          v133 = (unsigned __int16 *)v326;
        }
        LODWORD(Index) = v130;
        NtfsRestartChangeMapping(
          a1,
          v131,
          (__int64)v133,
          *(unsigned __int16 *)(a3 + 16),
          *(unsigned __int16 *)(a3 + 18),
          Src,
          (size_t)Index,
          (__int64)&v329,
          (__int64)v134);
        return;
      }
      v135 = *((_QWORD *)v133 + 4);
    }
    v329 = v135;
    goto LABEL_380;
  }
  if ( a4 == 8 )
  {
    v330 = 0LL;
    v62 = (unsigned int)Size;
    PinAttributeForRestart(
      a1,
      a2,
      a3,
      Size + *(unsigned __int16 *)(a3 + 16),
      (__int64)v14,
      (__int64)&v330,
      (__int64)&a9);
    v63 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488) < (unsigned int)v63
                                                                 + (_DWORD)v62
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x14001E10B8LL;
      goto LABEL_908;
    }
    v60 = v62;
    v61 = (char *)(v330 + v63);
    goto LABEL_172;
  }
  v16 = a4 - 2;
  if ( !v16 )
  {
    if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 360) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xF001E0FB7LL;
      goto LABEL_908;
    }
    PinMftRecordForRestart(a1, a2, a3, v14, &v326);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(StartingLbnc) = *((unsigned __int16 *)v326 + 21);
      WPP_SF_qDLi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        *((unsigned __int16 *)v326 + 21),
        a1,
        StartingLbnc,
        *((_DWORD *)v326 + 11),
        *((_QWORD *)v326 + 4) & 0xFFFFFFFFFFFFLL);
    }
    v61 = (char *)v326;
    if ( *(_DWORD *)v326 == FileSignature && a8 && *((_QWORD *)v326 + 1) >= *a8 )
      return;
    *v15 = (char *)v326 + 8;
    v60 = (unsigned int)Size;
LABEL_172:
    v64 = Src;
    if ( !Src )
      goto LABEL_152;
LABEL_671:
    memmove(v61, v64, v60);
    return;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    PinMftRecordForRestart(a1, a2, a3, v14, &v326);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(StartingLbnb) = *((unsigned __int16 *)v326 + 21);
      WPP_SF_qDLi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        *((unsigned __int16 *)v326 + 21),
        a1,
        StartingLbnb,
        *((_DWORD *)v326 + 11),
        *((_QWORD *)v326 + 4) & 0xFFFFFFFFFFFFLL);
    }
    v56 = v326;
    if ( *(_DWORD *)v326 == FileSignature && a8 && *((_QWORD *)v326 + 1) >= *a8 )
      return;
    *v15 = (char *)v326 + 8;
    v56[11] &= ~1u;
    ++*((_WORD *)v326 + 8);
    v57 = *((unsigned int *)v326 + 6);
    if ( (unsigned int)v57 < 0x18 )
      return;
    v58 = *(_DWORD *)(a2 + 360);
    if ( (unsigned int)v57 > v58 )
      return;
    v59 = *((_DWORD *)v326 + 7);
    if ( v59 != v58 )
      return;
    v60 = (unsigned int)(v59 - v57);
    v61 = (char *)v326 + v57;
LABEL_152:
    memset(v61, 0, v60);
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinMftRecordForRestart(a1, a2, a3, v14, &v326);
    if ( *(_DWORD *)v326 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x229001E1021LL;
      goto LABEL_908;
    }
    if ( !a8 || *(_DWORD *)v326 != HoleSignature && *a8 > *((_QWORD *)v326 + 1) )
    {
      if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E1022LL;
        goto LABEL_908;
      }
      v49 = (char *)v326;
      v50 = *((unsigned __int16 *)v326 + 10);
      v51 = (char *)v326 + v50;
      v52 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v50 < v52 )
      {
        if ( *v51 == -1 )
          break;
        v53 = (unsigned int)v51[1];
        if ( !(_DWORD)v53 )
          break;
        LODWORD(v50) = v53 + v50;
        v51 = (_DWORD *)((char *)v51 + v53);
      }
      if ( (_DWORD)v50 != v52 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x10001E1023LL;
        goto LABEL_908;
      }
      v54 = Size;
      if ( v52 + (unsigned int)Size > *(_DWORD *)(a2 + 360) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xF001E1024LL;
        goto LABEL_908;
      }
      *v15 = (char *)v326 + 8;
      v55 = &v49[*(unsigned __int16 *)(a3 + 16)];
      NtfsRestartWriteEndOfFileRecord((__int64)v49, v55, Src, v54);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(SectorCountFromStartingLbna) = *((_DWORD *)v326 + 11);
        LODWORD(StartingLbna) = *((unsigned __int16 *)v326 + 21);
        WPP_SF_qDLiDDL(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *((unsigned __int16 *)v326 + 21),
          *((_QWORD *)v326 + 4) & 0xFFFFFFFFFFFFLL,
          a1,
          StartingLbna,
          SectorCountFromStartingLbna,
          *((_QWORD *)v326 + 4) & 0xFFFFFFFFFFFFLL,
          *(_DWORD *)v55,
          *(unsigned __int16 *)(a3 + 16),
          v54);
      }
      return;
    }
    goto LABEL_114;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        return;
      PinMftRecordForRestart(a1, a2, a3, v14, &v326);
      if ( *(_DWORD *)v326 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22C001E108FLL;
LABEL_908:
        NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
        return;
      }
      if ( !a8 || *(_DWORD *)v326 != HoleSignature && *a8 > *((_QWORD *)v326 + 1) )
      {
        if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1090LL;
          goto LABEL_908;
        }
        v22 = *((unsigned __int16 *)v326 + 10);
        v23 = (char *)v326 + v22;
        v24 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v22 < (unsigned int)v24 )
        {
          if ( *v23 == -1 )
            break;
          v25 = (unsigned int)v23[1];
          if ( !(_DWORD)v25 )
            break;
          LODWORD(v22) = v25 + v22;
          v23 = (_DWORD *)((char *)v23 + v25);
        }
        if ( (_DWORD)v22 != (_DWORD)v24 || *v23 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E1091LL;
          goto LABEL_908;
        }
        v26 = (char *)v326 + v24;
        v27 = Feature_2078176568__private_IsEnabledDeviceUsage();
        v28 = *(unsigned __int16 *)(a3 + 18);
        v29 = Size;
        v30 = v28 + Size;
        if ( v27 )
          v31 = (v30 + 7) & 0xFFFFFFF8;
        else
          v31 = v28 + Size;
        v32 = *(_WORD *)(a3 + 6);
        v33 = *(_WORD *)(a3 + 10);
        v34 = *((_DWORD *)v26 + 1);
        if ( v32 == v33 )
        {
          v35 = v30 > v34;
        }
        else
        {
          if ( v31 > v34 && v31 - v34 > *((_DWORD *)v326 + 7) - *((_DWORD *)v326 + 6) )
          {
LABEL_38:
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x13001E1092LL;
            goto LABEL_908;
          }
          v35 = 0;
        }
        if ( !v35 )
        {
          if ( v32 == v33 || (unsigned __int16)v28 >= 0x18u )
          {
            v36 = v326;
            *pulResult = (char *)v326 + 8;
            NtfsRestartChangeValue(
              (__int64)v36,
              *(unsigned __int16 *)(a3 + 16),
              *(unsigned __int16 *)(a3 + 18),
              Src,
              v29,
              *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x24001E1093LL;
          goto LABEL_908;
        }
        goto LABEL_38;
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, a3, v14, &v326);
      if ( *(_DWORD *)v326 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22B001E1075LL;
        goto LABEL_908;
      }
      if ( !a8 || *(_DWORD *)v326 != HoleSignature && *a8 > *((_QWORD *)v326 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
        {
          v37 = v326;
          v38 = *((unsigned __int16 *)v326 + 10);
          v39 = (char *)v326 + v38;
          v40 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v38 < v40 )
          {
            if ( *v39 == -1 )
              break;
            v41 = (unsigned int)v39[1];
            if ( !(_DWORD)v41 )
              break;
            LODWORD(v38) = v41 + v38;
            v39 = (_DWORD *)((char *)v39 + v41);
          }
          if ( (_DWORD)v38 == v40 && *v39 != -1 )
          {
            *v15 = (char *)v326 + 8;
            NtfsRestartRemoveAttribute((__int64)v37, *(unsigned __int16 *)(a3 + 16));
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E1077LL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1076LL;
        }
        goto LABEL_908;
      }
    }
    goto LABEL_114;
  }
  PinMftRecordForRestart(a1, a2, a3, v14, &v326);
  if ( *(_DWORD *)v326 == BaadSignature )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x22A001E104CLL;
    goto LABEL_908;
  }
  if ( a8 && (*(_DWORD *)v326 == HoleSignature || *a8 <= *((_QWORD *)v326 + 1)) )
    goto LABEL_114;
  if ( !NtfsCheckFileRecord(a1, (__int64)v326, 0LL, 0LL, 0, &v337) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xD001E104DLL;
    goto LABEL_908;
  }
  v42 = v326;
  v43 = *((unsigned __int16 *)v326 + 10);
  v44 = (char *)v326 + v43;
  v45 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v43 < v45 )
  {
    if ( *v44 == -1 )
      break;
    v46 = (unsigned int)v44[1];
    if ( !(_DWORD)v46 )
      break;
    LODWORD(v43) = v46 + v43;
    v44 = (_DWORD *)((char *)v44 + v46);
  }
  if ( (_DWORD)v43 != v45 )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x10001E104ELL;
    goto LABEL_908;
  }
  if ( (unsigned int)Size < 0x18
    || (v47 = Src, v48 = Src[1], (v48 & 7) != 0)
    || (unsigned __int64)Src + v48 > a3 + (unsigned __int64)a7
    || (unsigned int)v48 > (unsigned int)Size
    || (unsigned int)Size > *((_DWORD *)v326 + 7) - *((_DWORD *)v326 + 6) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x12001E104FLL;
    goto LABEL_908;
  }
  *v15 = (char *)v326 + 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(SectorCountFromStartingLbn) = v42[11];
    LODWORD(StartingLbn) = *((unsigned __int16 *)v42 + 21);
    WPP_SF_qDLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *((unsigned __int16 *)v42 + 21),
      v48,
      a1,
      StartingLbn,
      SectorCountFromStartingLbn,
      *((_QWORD *)v42 + 4) & 0xFFFFFFFFFFFFLL,
      *v47);
    v42 = v326;
  }
  NtfsRestartInsertAttribute((__int64)v42, *(unsigned __int16 *)(a3 + 16), (__int64)v47, 0LL, 0LL, 0);
}
