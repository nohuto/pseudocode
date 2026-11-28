/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C0107A70
 * Callers:
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     _tlgCreate1Sz_char @ 0x1C00A54BC (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq_EtwWriteTransfer @ 0x1C0101388 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rsi
  ADDRESS_FAMILY v6; // di
  __int64 v7; // rax
  __int64 v8; // r10
  int v9; // ecx
  bool v10; // bl
  char *v11; // rax
  char *v12; // rsi
  __int64 v13; // rax
  _DWORD *v14; // r14
  _DWORD *v15; // r15
  _QWORD *v16; // r12
  UCHAR v17; // al
  int v18; // edx
  int v19; // edi
  UCHAR v20; // al
  __int64 v21; // r8
  __int64 v22; // r9
  __int16 v23; // r10
  unsigned int v24; // r11d
  __int64 v25; // rdi
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int16 v28; // r14
  ULONG ActiveProcessorCount; // eax
  int v30; // r9d
  int v31; // r10d
  int v32; // ebx
  int v33; // r14d
  unsigned int v34; // r15d
  int v35; // r12d
  __int64 v36; // r8
  unsigned int v37; // r11d
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  unsigned int v41; // r13d
  int v42; // edi
  __int64 v43; // rsi
  int v44; // eax
  bool v45; // zf
  int v46; // r9d
  int v47; // r10d
  int v48; // ecx
  ULONG v49; // r10d
  __int64 v50; // rcx
  int v51; // r15d
  __int128 **v52; // rbx
  __int64 v53; // r14
  unsigned int v54; // r11d
  __int64 v55; // r10
  unsigned int v56; // edx
  __int64 v57; // rcx
  int v58; // eax
  __int16 v59; // ax
  __int64 v60; // r14
  unsigned int v61; // eax
  struct _KPROCESS *v62; // rcx
  __int64 v63; // r9
  unsigned __int8 v64; // r8
  __int64 v65; // rax
  unsigned int v66; // ecx
  unsigned int v67; // edx
  char v68; // al
  unsigned __int8 v69; // dl
  char v70; // al
  int v71; // ecx
  char v72; // al
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  int v76; // ecx
  int v77; // ecx
  int v78; // ecx
  int v79; // eax
  __int64 v80; // rcx
  _BYTE *ProcessImageFileName; // rax
  __int64 v82; // rdx
  int v83; // ecx
  int v84; // ecx
  int v85; // ecx
  char v86; // al
  char v87; // al
  __int64 v89; // [rsp+148h] [rbp-B0h]
  char v90; // [rsp+178h] [rbp-80h] BYREF
  char v91; // [rsp+179h] [rbp-7Fh] BYREF
  char v92; // [rsp+17Ah] [rbp-7Eh] BYREF
  char v93; // [rsp+17Bh] [rbp-7Dh] BYREF
  char v94; // [rsp+17Ch] [rbp-7Ch] BYREF
  char v95; // [rsp+17Dh] [rbp-7Bh] BYREF
  char v96; // [rsp+17Eh] [rbp-7Ah] BYREF
  char v97; // [rsp+17Fh] [rbp-79h] BYREF
  char v98; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v99[3]; // [rsp+181h] [rbp-77h] BYREF
  int v100; // [rsp+184h] [rbp-74h] BYREF
  int v101; // [rsp+188h] [rbp-70h] BYREF
  int v102; // [rsp+18Ch] [rbp-6Ch] BYREF
  int v103; // [rsp+190h] [rbp-68h] BYREF
  int v104; // [rsp+194h] [rbp-64h] BYREF
  __int64 v105; // [rsp+198h] [rbp-60h] BYREF
  __int64 v106; // [rsp+1A0h] [rbp-58h] BYREF
  unsigned __int64 v107; // [rsp+1A8h] [rbp-50h] BYREF
  char v108; // [rsp+1B0h] [rbp-48h] BYREF
  char v109; // [rsp+1B1h] [rbp-47h] BYREF
  char v110; // [rsp+1B2h] [rbp-46h] BYREF
  int v111; // [rsp+1B4h] [rbp-44h] BYREF
  int v112; // [rsp+1B8h] [rbp-40h] BYREF
  int v113; // [rsp+1BCh] [rbp-3Ch] BYREF
  unsigned int ProcessId; // [rsp+1C0h] [rbp-38h] BYREF
  int v115; // [rsp+1C4h] [rbp-34h] BYREF
  int v116; // [rsp+1C8h] [rbp-30h] BYREF
  int v117; // [rsp+1CCh] [rbp-2Ch] BYREF
  int v118; // [rsp+1D0h] [rbp-28h] BYREF
  __int64 v119; // [rsp+1D8h] [rbp-20h] BYREF
  __int64 v120; // [rsp+1E0h] [rbp-18h] BYREF
  unsigned __int64 v121; // [rsp+1E8h] [rbp-10h] BYREF
  __int64 v122; // [rsp+1F0h] [rbp-8h] BYREF
  __int64 v123; // [rsp+1F8h] [rbp+0h] BYREF
  __int64 v124; // [rsp+200h] [rbp+8h] BYREF
  int v125; // [rsp+208h] [rbp+10h] BYREF
  int v126; // [rsp+20Ch] [rbp+14h] BYREF
  int v127; // [rsp+210h] [rbp+18h] BYREF
  int v128; // [rsp+214h] [rbp+1Ch] BYREF
  int v129; // [rsp+218h] [rbp+20h] BYREF
  int v130; // [rsp+21Ch] [rbp+24h] BYREF
  __int64 v131; // [rsp+220h] [rbp+28h] BYREF
  _OWORD v132[7]; // [rsp+228h] [rbp+30h] BYREF
  __int64 v133; // [rsp+298h] [rbp+A0h] BYREF
  __int64 v134; // [rsp+2A0h] [rbp+A8h] BYREF
  __int64 v135; // [rsp+2A8h] [rbp+B0h] BYREF
  __int64 v136; // [rsp+2B0h] [rbp+B8h] BYREF
  __int64 v137; // [rsp+2B8h] [rbp+C0h] BYREF
  __int64 v138; // [rsp+2C0h] [rbp+C8h] BYREF
  GUID v139; // [rsp+2C8h] [rbp+D0h] BYREF
  _BYTE v140[32]; // [rsp+2D8h] [rbp+E0h] BYREF
  int *v141; // [rsp+2F8h] [rbp+100h]
  __int64 v142; // [rsp+300h] [rbp+108h]
  int *v143; // [rsp+308h] [rbp+110h]
  __int64 v144; // [rsp+310h] [rbp+118h]
  int *v145; // [rsp+318h] [rbp+120h]
  __int64 v146; // [rsp+320h] [rbp+128h]
  int *v147; // [rsp+328h] [rbp+130h]
  __int64 v148; // [rsp+330h] [rbp+138h]
  int *v149; // [rsp+338h] [rbp+140h]
  __int64 v150; // [rsp+340h] [rbp+148h]
  __int64 *v151; // [rsp+348h] [rbp+150h]
  __int64 v152; // [rsp+350h] [rbp+158h]
  char *v153; // [rsp+358h] [rbp+160h]
  __int64 v154; // [rsp+360h] [rbp+168h] BYREF
  __int64 *v155; // [rsp+368h] [rbp+170h]
  __int64 v156; // [rsp+370h] [rbp+178h]
  char *v157; // [rsp+378h] [rbp+180h]
  __int64 v158; // [rsp+380h] [rbp+188h] BYREF
  __int64 *v159; // [rsp+388h] [rbp+190h]
  __int64 v160; // [rsp+390h] [rbp+198h]
  unsigned int *p_ProcessId; // [rsp+398h] [rbp+1A0h]
  __int64 v162; // [rsp+3A0h] [rbp+1A8h]
  unsigned __int64 *v163; // [rsp+3A8h] [rbp+1B0h]
  __int64 v164; // [rsp+3B0h] [rbp+1B8h]
  char *v165; // [rsp+3B8h] [rbp+1C0h]
  __int64 v166; // [rsp+3C0h] [rbp+1C8h]
  __int64 *v167; // [rsp+3C8h] [rbp+1D0h]
  __int64 v168; // [rsp+3D0h] [rbp+1D8h]
  __int64 *v169; // [rsp+3D8h] [rbp+1E0h]
  __int64 v170; // [rsp+3E0h] [rbp+1E8h]
  int *v171; // [rsp+3E8h] [rbp+1F0h]
  __int64 v172; // [rsp+3F0h] [rbp+1F8h]
  int *v173; // [rsp+3F8h] [rbp+200h]
  __int64 v174; // [rsp+400h] [rbp+208h]
  unsigned int *v175; // [rsp+408h] [rbp+210h]
  __int64 v176; // [rsp+410h] [rbp+218h]
  int *v177; // [rsp+418h] [rbp+220h]
  __int64 v178; // [rsp+420h] [rbp+228h]
  char *v179; // [rsp+428h] [rbp+230h]
  __int64 v180; // [rsp+430h] [rbp+238h]
  int *v181; // [rsp+438h] [rbp+240h]
  __int64 v182; // [rsp+440h] [rbp+248h]
  int *v183; // [rsp+448h] [rbp+250h]
  __int64 v184; // [rsp+450h] [rbp+258h]
  char *v185; // [rsp+458h] [rbp+260h]
  __int64 v186; // [rsp+460h] [rbp+268h]
  char *v187; // [rsp+468h] [rbp+270h]
  __int64 v188; // [rsp+470h] [rbp+278h]
  unsigned __int64 *v189; // [rsp+478h] [rbp+280h]
  __int64 v190; // [rsp+480h] [rbp+288h]
  char *v191; // [rsp+488h] [rbp+290h]
  __int64 v192; // [rsp+490h] [rbp+298h]
  __int64 *v193; // [rsp+498h] [rbp+2A0h]
  __int64 v194; // [rsp+4A0h] [rbp+2A8h]
  __int64 *v195; // [rsp+4A8h] [rbp+2B0h]
  __int64 v196; // [rsp+4B0h] [rbp+2B8h]
  __int64 *v197; // [rsp+4B8h] [rbp+2C0h]
  __int64 v198; // [rsp+4C0h] [rbp+2C8h]
  int *v199; // [rsp+4C8h] [rbp+2D0h]
  __int64 v200; // [rsp+4D0h] [rbp+2D8h]
  char *v201; // [rsp+4D8h] [rbp+2E0h]
  __int64 v202; // [rsp+4E0h] [rbp+2E8h]
  char *v203; // [rsp+4E8h] [rbp+2F0h]
  __int64 v204; // [rsp+4F0h] [rbp+2F8h]
  __int64 *v205; // [rsp+4F8h] [rbp+300h]
  __int64 v206; // [rsp+500h] [rbp+308h]
  char *v207; // [rsp+508h] [rbp+310h]
  __int64 v208; // [rsp+510h] [rbp+318h]
  char *v209; // [rsp+518h] [rbp+320h]
  __int64 v210; // [rsp+520h] [rbp+328h]
  char *v211; // [rsp+528h] [rbp+330h]
  __int64 v212; // [rsp+530h] [rbp+338h]
  __int64 *v213; // [rsp+538h] [rbp+340h]
  __int64 v214; // [rsp+540h] [rbp+348h]
  int *v215; // [rsp+548h] [rbp+350h]
  __int64 v216; // [rsp+550h] [rbp+358h]
  int *v217; // [rsp+558h] [rbp+360h]
  __int64 v218; // [rsp+560h] [rbp+368h]
  int *v219; // [rsp+568h] [rbp+370h]
  __int64 v220; // [rsp+570h] [rbp+378h]
  int *v221; // [rsp+578h] [rbp+380h]
  __int64 v222; // [rsp+580h] [rbp+388h]
  int *v223; // [rsp+588h] [rbp+390h]
  __int64 v224; // [rsp+590h] [rbp+398h]
  int *v225; // [rsp+598h] [rbp+3A0h]
  __int64 v226; // [rsp+5A0h] [rbp+3A8h]
  int *v227; // [rsp+5A8h] [rbp+3B0h]
  __int64 v228; // [rsp+5B0h] [rbp+3B8h]
  int *v229; // [rsp+5B8h] [rbp+3C0h]
  __int64 v230; // [rsp+5C0h] [rbp+3C8h]
  __int64 *v231; // [rsp+5C8h] [rbp+3D0h]
  __int64 v232; // [rsp+5D0h] [rbp+3D8h]
  char v233[16]; // [rsp+5D8h] [rbp+3E0h] BYREF
  __int64 *v234; // [rsp+5E8h] [rbp+3F0h]
  __int64 v235; // [rsp+5F0h] [rbp+3F8h]
  __int64 *v236; // [rsp+5F8h] [rbp+400h]
  __int64 v237; // [rsp+600h] [rbp+408h]
  __int64 *v238; // [rsp+608h] [rbp+410h]
  __int64 v239; // [rsp+610h] [rbp+418h]
  char *v240; // [rsp+618h] [rbp+420h]
  __int64 v241; // [rsp+620h] [rbp+428h]
  int *v242; // [rsp+628h] [rbp+430h]
  __int64 v243; // [rsp+630h] [rbp+438h]
  char *v244; // [rsp+638h] [rbp+440h]
  __int64 v245; // [rsp+640h] [rbp+448h]
  __int64 *v246; // [rsp+648h] [rbp+450h]
  __int64 v247; // [rsp+650h] [rbp+458h]
  unsigned __int64 *v248; // [rsp+658h] [rbp+460h]
  __int64 v249; // [rsp+660h] [rbp+468h]
  GUID *v250; // [rsp+668h] [rbp+470h]
  __int64 v251; // [rsp+670h] [rbp+478h]
  int *v252; // [rsp+678h] [rbp+480h]
  __int64 v253; // [rsp+680h] [rbp+488h]

  LOBYTE(v1) = *(_BYTE *)(a1 + 664) & 7;
  v131 = a1;
  v124 = 0LL;
  v2 = a1;
  if ( (_BYTE)v1 == 7 && *(_QWORD *)(a1 + 24) )
  {
    KeQuerySystemTimePrecise(&v124);
    v3 = v124;
    v4 = v124 - *(_QWORD *)(v2 + 744);
    v1 = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
    v5 = v4 / 10000;
    v119 = v4 / 10000;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
    {
      LOBYTE(v1) = byte_1C0207DE7;
      *(_QWORD *)v139.Data4 = 0LL;
      if ( byte_1C0207DE7 < 0 )
      {
        v6 = 23;
        v7 = *(_QWORD *)(v2 + 16);
        v8 = v7;
        v9 = *(_DWORD *)(v2 + 116) & 0x10;
        if ( v9 )
        {
          LOWORD(v100) = 23;
        }
        else
        {
          v6 = *(_WORD *)(v7 + 24);
          v8 = *(_QWORD *)(v2 + 16);
          LOWORD(v100) = v6;
        }
        v10 = v9 != 0;
        v11 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v8 + 24),
                v9 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(v2 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL),
                *(_WORD *)(v2 + 114));
        *(_QWORD *)v139.Data4 = 0LL;
        v12 = v11;
        v13 = *(_QWORD *)(v2 + 784);
        *(_QWORD *)&v139.Data1 = v2;
        v14 = *(_DWORD **)(v13 + 8);
        v15 = *(_DWORD **)(v13 + 16);
        v16 = *(_QWORD **)v13;
        v17 = SOCKADDR_SIZE(v6);
        LOBYTE(v18) = v10;
        v19 = v17;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v2 + 16), v18, **(_QWORD **)(v2 + 24), *(_WORD *)(v2 + 112));
        v20 = SOCKADDR_SIZE(v100);
        v89 = (__int64)v12;
        v5 = v119;
        LOBYTE(v1) = McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       v20,
                       &v139,
                       v2,
                       *(_QWORD *)(v2 + 272),
                       *(_QWORD *)(v2 + 392),
                       *v16,
                       v16[1],
                       v16[2],
                       v16[3],
                       v15[18],
                       v15[19],
                       *(_DWORD *)(v2 + 1008),
                       *(_DWORD *)(v2 + 1000),
                       *(_DWORD *)(v2 + 1012),
                       v15[32],
                       *(_DWORD *)(v2 + 1004),
                       v14[5],
                       v14[3],
                       v14[4],
                       *(_DWORD *)(v2 + 296),
                       *(_DWORD *)(v2 + 300),
                       *(_QWORD *)(v2 + 304),
                       *(_DWORD *)(v2 + 312),
                       *(_DWORD *)(v2 + 316),
                       *(_QWORD *)(v2 + 320),
                       *(_DWORD *)(v2 + 280),
                       *(_DWORD *)(v2 + 284),
                       *(_QWORD *)(v2 + 288),
                       v119,
                       (*(_BYTE *)(v2 + 681) & 4) != 0,
                       *(_DWORD *)(v2 + 600) >> 3,
                       *(_DWORD *)(v2 + 608),
                       *(_DWORD *)(v2 + 612),
                       *(_BYTE *)(v2 + 1016),
                       *(_BYTE *)(v2 + 680) & 7,
                       *(_DWORD *)(v2 + 108),
                       v20,
                       v21,
                       v19,
                       v89,
                       *(_DWORD *)(v2 + 192),
                       *(_DWORD *)(v2 + 196),
                       *(_DWORD *)(v2 + 424),
                       *(_DWORD *)(v2 + 648),
                       *(_DWORD *)(v2 + 148));
        v3 = v124;
      }
    }
    if ( (*(_BYTE *)(v2 + 120) & 2) != 0 && !TcpipIsServerSKU && (unsigned int)dword_1C01FFDD0 > 0x10 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x200000000000LL);
      if ( (_BYTE)v1 )
      {
        v25 = 0LL;
        v118 = 0;
        v123 = 0LL;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = v3;
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= v3 )
        {
          v26 = (unsigned __int128)((TcpTelemetryLastResetTime - v3 + 36000000000LL) * (__int128)v22) >> 64;
          v25 = ((unsigned __int64)v26 >> 63) + (v26 >> 11);
          v123 = v25;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = v3;
        }
        ++TcpTelemetryConnectionCountSinceLastReset;
        if ( (*(_DWORD *)(v2 + 692) & 0x40) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v27 = *(_QWORD *)(v2 + 56);
          if ( v27 )
          {
            if ( v27 % 0x3E8 < 0xA )
            {
              v118 = 5;
              ++TcpTelemetryEventCount;
            }
          }
        }
        v1 = *(_QWORD *)(v2 + 16);
        v28 = *(_WORD *)(v1 + 24);
        if ( v28 == v23 )
        {
          if ( !TcpGlobalRodIPV4LogSystemTime )
            goto LABEL_33;
          LOBYTE(v1) = v3 - TcpGlobalRodIPV4LogSystemTime;
          if ( v3 - TcpGlobalRodIPV4LogSystemTime > 864000000000LL )
            goto LABEL_33;
        }
        else if ( v28 == 23 )
        {
          if ( !TcpGlobalRodIPV6LogSystemTime
            || (LOBYTE(v1) = v3 - TcpGlobalRodIPV6LogSystemTime, v3 - TcpGlobalRodIPV6LogSystemTime > 864000000000LL) )
          {
LABEL_33:
            memset(v132, 0, 0x68uLL);
            if ( v28 == 2 )
              TcpGlobalRodIPV4LogSystemTime = v3;
            else
              TcpGlobalRodIPV6LogSystemTime = v3;
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            v30 = v132[6];
            v31 = HIDWORD(v132[5]);
            v32 = DWORD2(v132[5]);
            v33 = DWORD1(v132[5]);
            v34 = v132[5];
            v35 = HIDWORD(v132[4]);
            if ( ActiveProcessorCount )
            {
              v36 = *((_QWORD *)&v132[3] + 1);
              v37 = DWORD1(v132[3]);
              v38 = *(_QWORD *)&v132[4];
              v39 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 128LL) + 8LL;
              v40 = *(_QWORD *)&v132[2];
              v41 = v132[3];
              LODWORD(v106) = DWORD2(v132[2]);
              v121 = *((_QWORD *)&v132[1] + 1);
              v105 = *(_QWORD *)&v132[1];
              v100 = HIDWORD(v132[0]);
              v102 = DWORD2(v132[0]);
              v103 = DWORD1(v132[0]);
              v120 = ActiveProcessorCount;
              v104 = v132[0];
              v42 = HIDWORD(v132[2]);
              v101 = DWORD2(v132[4]);
              while ( 1 )
              {
                v43 = *(_QWORD *)(v39 + 40) + v40;
                v42 += *(_DWORD *)(v39 + 52);
                v41 += *(_DWORD *)(v39 + 56);
                v37 += *(_DWORD *)(v39 + 60);
                v36 += *(_QWORD *)(v39 + 64);
                v38 += *(_QWORD *)(v39 + 72);
                v35 += *(_DWORD *)(v39 + 84);
                v34 += *(_DWORD *)(v39 + 88);
                v33 += *(_DWORD *)(v39 + 92);
                v32 += *(_DWORD *)(v39 + 96);
                v31 += *(_DWORD *)(v39 + 100);
                v30 += *(_DWORD *)(v39 + 104);
                v104 += *(_DWORD *)(v39 - 8);
                v103 += *(_DWORD *)(v39 - 4);
                v44 = *(_DWORD *)v39 + v102;
                v39 += 192LL;
                v102 = v44;
                v100 += *(_DWORD *)(v39 - 188);
                LODWORD(v105) = *(_DWORD *)(v39 - 184) + v105;
                HIDWORD(v105) += *(_DWORD *)(v39 - 180);
                v1 = *(_QWORD *)(v39 - 160) + v121;
                v122 = v43;
                LODWORD(v43) = *(_DWORD *)(v39 - 144) + v106;
                v121 = v1;
                LODWORD(v1) = *(_DWORD *)(v39 - 112) + v101;
                v45 = v120-- == 1;
                LODWORD(v106) = v43;
                v5 = v119;
                v101 = v1;
                if ( v45 )
                  break;
                v40 = v122;
              }
              HIDWORD(v106) = v42;
              v25 = v123;
              v107 = __PAIR64__(v37, v41);
              v2 = v131;
              v120 = v36;
              v119 = v38;
            }
            else
            {
              v101 = DWORD2(v132[4]);
              v119 = *(_QWORD *)&v132[4];
              v120 = *((_QWORD *)&v132[3] + 1);
              v107 = *(_QWORD *)&v132[3];
              v106 = *((_QWORD *)&v132[2] + 1);
              v122 = *(_QWORD *)&v132[2];
              v121 = *((_QWORD *)&v132[1] + 1);
              v105 = *(_QWORD *)&v132[1];
              v100 = HIDWORD(v132[0]);
              v102 = DWORD2(v132[0]);
              v103 = DWORD1(v132[0]);
              LOBYTE(v1) = v132[0];
              v104 = v132[0];
            }
            v24 = dword_1C01FFDD0;
            if ( (unsigned int)dword_1C01FFDD0 > 5 )
            {
              LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL);
              if ( (_BYTE)v1 )
              {
                v48 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 24LL);
                v141 = &v112;
                v143 = &v104;
                v145 = &v103;
                v147 = &v102;
                v149 = &v100;
                v151 = &v105;
                v153 = (char *)&v105 + 4;
                v155 = (__int64 *)&v121;
                v157 = (char *)&v122;
                v159 = &v106;
                p_ProcessId = (unsigned int *)&v106 + 1;
                v163 = &v107;
                v165 = (char *)&v107 + 4;
                v167 = &v120;
                v169 = &v119;
                v171 = &v101;
                v112 = v48;
                v142 = 4LL;
                v144 = 4LL;
                v146 = 4LL;
                v148 = 4LL;
                v150 = 4LL;
                v152 = 4LL;
                v154 = 4LL;
                v156 = 8LL;
                v158 = 8LL;
                v160 = 4LL;
                v162 = 4LL;
                v164 = 4LL;
                v166 = 4LL;
                v168 = 8LL;
                v170 = 8LL;
                v172 = 4LL;
                v113 = v35;
                v173 = &v113;
                v111 = v46;
                v175 = &ProcessId;
                v174 = 4LL;
                v177 = &v115;
                ProcessId = v34;
                v179 = (char *)&v116;
                v176 = 4LL;
                v181 = &v117;
                v115 = v33;
                v183 = &v111;
                v178 = 4LL;
                v116 = v32;
                v180 = 4LL;
                v117 = v47;
                v182 = 4LL;
                v184 = 4LL;
                LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                               (__int64)&dword_1C01FFDD0,
                               (unsigned __int8 *)dword_1C01CF9A9,
                               0LL,
                               0LL,
                               0x18u,
                               (PEVENT_DATA_DESCRIPTOR)v140);
                v24 = dword_1C01FFDD0;
              }
            }
            v3 = v124;
          }
        }
        if ( TcpLogGlobalRw == 1 )
        {
          LOBYTE(v1) = TcpFirstConnectionTime;
          if ( TcpFirstConnectionTime )
          {
            LOBYTE(v1) = 0;
            if ( v3 - TcpFirstConnectionTime > 36000000000LL )
            {
              TcpLogGlobalRw = 0;
              if ( v24 > 5 )
              {
                LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL);
                if ( (_BYTE)v1 )
                {
                  v50 = *(_QWORD *)(v2 + 16);
                  v111 = *(unsigned __int16 *)(v50 + 24);
                  v141 = &v111;
                  v142 = 4LL;
                  v90 = *(_BYTE *)(v50 + 156);
                  v143 = (int *)&v90;
                  v144 = 1LL;
                  v91 = *(_BYTE *)(v50 + 157);
                  v145 = (int *)&v91;
                  v146 = 1LL;
                  v92 = *(_BYTE *)(v50 + 158);
                  v147 = (int *)&v92;
                  v148 = 1LL;
                  v93 = *(_BYTE *)(v50 + 159);
                  v149 = (int *)&v93;
                  v151 = (__int64 *)&v117;
                  v150 = 1LL;
                  v117 = 0;
                  v152 = 4LL;
                  v94 = *(_BYTE *)(v50 + 161);
                  v153 = &v94;
                  v154 = 1LL;
                  v95 = *(_BYTE *)(v50 + 162);
                  v155 = (__int64 *)&v95;
                  v156 = 1LL;
                  v116 = *(unsigned __int8 *)(v50 + 163);
                  v157 = (char *)&v116;
                  v158 = 4LL;
                  v115 = *(_DWORD *)(v50 + 164);
                  v159 = (__int64 *)&v115;
                  v160 = 4LL;
                  ProcessId = *(_DWORD *)(v50 + 168);
                  p_ProcessId = &ProcessId;
                  v162 = 4LL;
                  v113 = *(_DWORD *)(v50 + 172);
                  v163 = (unsigned __int64 *)&v113;
                  v164 = 4LL;
                  v112 = *(_DWORD *)(v50 + 176);
                  v165 = (char *)&v112;
                  v166 = 4LL;
                  HIDWORD(v107) = *(_DWORD *)(v50 + 180);
                  v167 = (__int64 *)((char *)&v107 + 4);
                  v168 = 4LL;
                  LODWORD(v107) = *(unsigned __int8 *)(v50 + 184);
                  v169 = (__int64 *)&v107;
                  v170 = 4LL;
                  v96 = *(_BYTE *)(v50 + 185);
                  v171 = (int *)&v96;
                  v172 = 1LL;
                  HIDWORD(v106) = *(_DWORD *)(v50 + 188);
                  v174 = 4LL;
                  v173 = (int *)&v106 + 1;
                  v101 = *(_DWORD *)(v50 + 192);
                  v175 = (unsigned int *)&v101;
                  v176 = 4LL;
                  v97 = *(_BYTE *)(v50 + 196);
                  v177 = (int *)&v97;
                  v178 = 1LL;
                  v98 = *(_BYTE *)(v50 + 197);
                  v179 = &v98;
                  v181 = (int *)v99;
                  v180 = 1LL;
                  v99[0] = 0;
                  v182 = 1LL;
                  LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                                 (__int64)&dword_1C01FFDD0,
                                 (unsigned __int8 *)dword_1C01CF7D3,
                                 0LL,
                                 0LL,
                                 v49,
                                 (PEVENT_DATA_DESCRIPTOR)v140);
                }
              }
            }
          }
        }
        v51 = v118;
        if ( v118 )
        {
          v52 = *(__int128 ***)(v2 + 24);
          v53 = *(_QWORD *)(v2 + 16);
          memset(v132, 0, 56);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(v53 + 24),
            (__int64)v132,
            **((__int128 ***)*v52 + 2),
            *(_DWORD *)(*((_QWORD *)*v52 + 2) + 8LL),
            *(_WORD *)(v2 + 112));
          LOBYTE(v1) = INETADDR_SETSOCKADDR(
                         *(_WORD *)(v53 + 24),
                         (__int64)&v132[1] + 12,
                         v52[2],
                         *((_DWORD *)v52 + 2),
                         *(_WORD *)(v2 + 114));
          if ( v54 > 0x10 )
          {
            LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL);
            if ( (_BYTE)v1 )
            {
              v56 = v55 + 12;
              v111 = *(_DWORD *)(*((_QWORD *)*v52 + 1) + 8LL);
              v141 = &v111;
              v142 = 4LL;
              v57 = *((_QWORD *)*v52 + 1) + 60LL;
              v144 = v55;
              v143 = (int *)v57;
              LODWORD(v57) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)*v52 + 1) + 48LL) + 20LL);
              v145 = &v117;
              v117 = v57;
              v146 = 4LL;
              v116 = *(unsigned __int16 *)(v53 + 24);
              v147 = &v116;
              v148 = 4LL;
              v115 = *((_DWORD *)v52 + 2) >> 28;
              v149 = &v115;
              v150 = 4LL;
              LOWORD(v57) = *(_WORD *)(v53 + 24);
              v151 = &v154;
              v152 = 2LL;
              v153 = (char *)v132;
              v58 = v55 + 12;
              HIDWORD(v154) = 0;
              if ( (_WORD)v57 != (_WORD)v55 + 7 )
                v58 = v55;
              LODWORD(v154) = v58;
              v59 = *(_WORD *)(v53 + 24);
              v60 = (unsigned int)(v55 - 15);
              v45 = v59 == (__int16)(v55 + 7);
              v155 = &v158;
              v61 = *(_DWORD *)(v2 + 692);
              if ( !v45 )
                v56 = v55;
              v157 = (char *)&v132[1] + 12;
              v62 = *(struct _KPROCESS **)(v2 + 728);
              v156 = 2LL;
              v99[0] = (v55 - 15) & (v61 >> 6);
              v159 = (__int64 *)v99;
              v158 = v56;
              v160 = (unsigned int)(v55 - 15);
              ProcessId = (unsigned int)PsGetProcessId(v62);
              p_ProcessId = &ProcessId;
              v133 = *(_QWORD *)(v2 + 272);
              v163 = (unsigned __int64 *)&v133;
              v134 = *(_QWORD *)(v2 + 392);
              v165 = (char *)&v134;
              v167 = &v135;
              v162 = 4LL;
              v164 = 8LL;
              v166 = 8LL;
              v135 = v5;
              v63 = *(_QWORD *)(v2 + 784);
              v113 = *(_DWORD *)(v2 + 600) >> 13;
              v169 = (__int64 *)&v113;
              v112 = *(_DWORD *)(v2 + 164);
              v171 = &v112;
              v64 = *(_BYTE *)(v2 + 685);
              v168 = 8LL;
              v170 = 4LL;
              v172 = 4LL;
              v65 = *(_QWORD *)(v63 + 8);
              v66 = *(_DWORD *)(v65 + 16);
              v67 = *(_DWORD *)(v65 + 12);
              v174 = 4LL;
              v173 = &v118;
              if ( v67 <= v66 )
                v67 = v66;
              v68 = v60 & *(_BYTE *)(v2 + 116);
              v118 = v67;
              v69 = *(_BYTE *)(v2 + 681);
              v98 = v68;
              v175 = (unsigned int *)&v98;
              v176 = v60;
              v97 = v60 & (v69 >> 1);
              v177 = (int *)&v97;
              v178 = v60;
              v96 = v60 & (v69 >> 2);
              v179 = &v96;
              v180 = v60;
              v95 = v60 & (v69 >> 3);
              v181 = (int *)&v95;
              v182 = v60;
              v94 = v64 & 7;
              v183 = (int *)&v94;
              v184 = v60;
              v70 = *(_BYTE *)(v63 + 72) & 7;
              v186 = v60;
              v93 = v70;
              v185 = &v93;
              HIDWORD(v107) = *(_DWORD *)(v2 + 1000);
              v187 = (char *)&v107 + 4;
              v188 = 4LL;
              v71 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 68LL);
              v189 = &v107;
              HIDWORD(v106) = *(_DWORD *)(v2 + 1008);
              v191 = (char *)&v106 + 4;
              v136 = *(_QWORD *)(v2 + 304);
              LODWORD(v107) = v71;
              v190 = 4LL;
              v192 = 4LL;
              v194 = 8LL;
              v193 = &v136;
              v137 = *(_QWORD *)(v2 + 320);
              v195 = &v137;
              v138 = *(_QWORD *)(v2 + 288);
              v197 = &v138;
              v199 = &v101;
              v72 = *(_BYTE *)(v2 + 680) & 7;
              v196 = 8LL;
              v92 = v72;
              v201 = &v92;
              v203 = &v91;
              v198 = 8LL;
              v101 = v51;
              v200 = 4LL;
              v202 = v60;
              v91 = v60 & v69;
              v204 = v60;
              v73 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 124LL);
              v205 = &v106;
              LODWORD(v106) = v73;
              v90 = v60 & (v64 >> 6);
              v207 = &v90;
              v206 = 4LL;
              v208 = v60;
              v74 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 132LL);
              v209 = (char *)&v105 + 4;
              v211 = &v108;
              HIDWORD(v105) = v74;
              v210 = 4LL;
              v108 = v64 >> 7;
              v212 = v60;
              v75 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 136LL);
              v213 = &v105;
              v125 = *(_DWORD *)(v2 + 608) >> 10;
              v215 = &v125;
              v126 = *(_DWORD *)(v2 + 1004);
              v217 = &v126;
              v127 = *(_DWORD *)(v2 + 1012);
              v219 = &v127;
              LODWORD(v105) = v75;
              v214 = 4LL;
              v216 = 4LL;
              v218 = 4LL;
              v220 = 4LL;
              v76 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 4LL);
              v221 = &v128;
              v128 = v76;
              v222 = 4LL;
              v77 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 128LL);
              v223 = &v129;
              LOWORD(v102) = *(_WORD *)(v2 + 114);
              v225 = &v102;
              LOWORD(v103) = *(_WORD *)(v2 + 112);
              v227 = &v103;
              v129 = v77;
              v224 = 4LL;
              v226 = 2LL;
              v228 = 2LL;
              v78 = *(_DWORD *)(*(_QWORD *)(v63 + 16) + 140LL);
              v229 = &v130;
              v79 = *(_WORD *)(v2 + 122) & 0x1F;
              v130 = v78;
              v80 = *(_QWORD *)(v2 + 728);
              LODWORD(v131) = v79;
              v231 = &v131;
              v230 = 4LL;
              v232 = 4LL;
              ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(v80);
              tlgCreate1Sz_char((__int64)v233, ProcessImageFileName);
              v82 = *(_QWORD *)(v2 + 784);
              v83 = *(_DWORD *)(v2 + 648);
              v234 = &v123;
              LODWORD(v123) = v83;
              v235 = 4LL;
              v84 = *(_DWORD *)(*(_QWORD *)(v82 + 16) + 144LL);
              v236 = &v119;
              LODWORD(v119) = v84;
              v237 = 4LL;
              v85 = *(_DWORD *)(*(_QWORD *)(v82 + 16) + 148LL);
              v238 = &v120;
              v86 = (*(_BYTE *)(v2 + 686) >> 2) & 3;
              LODWORD(v120) = v85;
              v109 = v86;
              v240 = &v109;
              LOWORD(v104) = *(_WORD *)(v2 + 670);
              v242 = &v104;
              v110 = *(_BYTE *)(v2 + 680) >> 7;
              v244 = &v110;
              LODWORD(v122) = TcpTelemetryConnectionCountSinceLastReset;
              v246 = &v122;
              LODWORD(v121) = TcpTelemetryEventCount;
              v248 = &v121;
              v250 = &v139;
              v239 = 4LL;
              v241 = v60;
              v243 = 2LL;
              v245 = v60;
              v247 = 4LL;
              v249 = 4LL;
              *(_QWORD *)&v139.Data1 = v25;
              v87 = v60 & *(_BYTE *)(v2 + 692);
              v251 = 8LL;
              LOBYTE(v100) = v87;
              v253 = v60;
              v252 = &v100;
              LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                             (__int64)&dword_1C01FFDD0,
                             (unsigned __int8 *)dword_1C01CF3BB,
                             0LL,
                             0LL,
                             0x3Bu,
                             (PEVENT_DATA_DESCRIPTOR)v140);
            }
          }
        }
      }
    }
  }
  return v1;
}
