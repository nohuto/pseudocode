/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800A26D0
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800A3340 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180040BA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180041140 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083EF4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800A2D30 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800B6CF0 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     atexit @ 0x1800B8C98 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18012FDC0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180158034 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U4@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U5@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456644444AEBU?$_tlgWrapperByVal@$00@@4744444@Z @ 0x1803A6A58 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1803A6A58.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        ApplicationViewTraceLoggingHelpers *a2,
        unsigned __int16 **a3,
        char a4,
        int a5,
        char a6)
{
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int *v13; // rax
  int v14; // ecx
  char *v15; // r14
  RTL_SRWLOCK *v16; // rax
  PSRWLOCK *p_SRWLock; // rax
  char v18; // di
  RTL_SRWLOCK *v19; // r15
  __int64 v20; // r15
  int v21; // edi
  DWORD CurrentThreadId; // r12d
  int v23; // r13d
  const WCHAR *v24; // rdi
  LPWSTR FileNameW; // rdx
  const char *v26; // rcx
  __int64 v27; // r10
  __int64 v28; // rax
  int v29; // r8d
  int v30; // eax
  __int64 **v31; // rbx
  __int64 *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  int *v35; // r13
  __int64 v36; // rcx
  const unsigned __int16 *v37; // rdx
  int v38; // ebx
  int v39; // edi
  int v40; // esi
  int v41; // r14d
  int v42; // r15d
  int v43; // r12d
  int v44; // r13d
  const char *v45; // r9
  void (*v46)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int UserDataCount; // [rsp+20h] [rbp-190h]
  char v48; // [rsp+130h] [rbp-80h] BYREF
  char v49; // [rsp+131h] [rbp-7Fh] BYREF
  char v50; // [rsp+132h] [rbp-7Eh] BYREF
  char v51; // [rsp+133h] [rbp-7Dh] BYREF
  int v52; // [rsp+134h] [rbp-7Ch] BYREF
  int v53; // [rsp+138h] [rbp-78h] BYREF
  LPVOID Context; // [rsp+140h] [rbp-70h] BYREF
  __int64 v55; // [rsp+148h] [rbp-68h] BYREF
  int *v56; // [rsp+150h] [rbp-60h] BYREF
  __int64 v57; // [rsp+158h] [rbp-58h] BYREF
  int v58; // [rsp+160h] [rbp-50h] BYREF
  int v59; // [rsp+164h] [rbp-4Ch] BYREF
  int v60; // [rsp+168h] [rbp-48h] BYREF
  int v61; // [rsp+16Ch] [rbp-44h] BYREF
  int v62; // [rsp+170h] [rbp-40h] BYREF
  int v63; // [rsp+174h] [rbp-3Ch] BYREF
  int v64; // [rsp+178h] [rbp-38h] BYREF
  int v65; // [rsp+17Ch] [rbp-34h] BYREF
  int v66; // [rsp+180h] [rbp-30h] BYREF
  int v67; // [rsp+184h] [rbp-2Ch] BYREF
  int v68; // [rsp+188h] [rbp-28h] BYREF
  int v69; // [rsp+18Ch] [rbp-24h] BYREF
  int v70; // [rsp+190h] [rbp-20h] BYREF
  int v71; // [rsp+194h] [rbp-1Ch] BYREF
  int v72; // [rsp+198h] [rbp-18h] BYREF
  BOOL v73; // [rsp+19Ch] [rbp-14h] BYREF
  int v74; // [rsp+1A0h] [rbp-10h] BYREF
  int v75; // [rsp+1A4h] [rbp-Ch] BYREF
  int v76; // [rsp+1A8h] [rbp-8h] BYREF
  int v77; // [rsp+1ACh] [rbp-4h] BYREF
  int v78; // [rsp+1B0h] [rbp+0h] BYREF
  int v79; // [rsp+1B4h] [rbp+4h] BYREF
  int v80; // [rsp+1B8h] [rbp+8h] BYREF
  int v81; // [rsp+1BCh] [rbp+Ch] BYREF
  int v82; // [rsp+1C0h] [rbp+10h] BYREF
  int v83; // [rsp+1C4h] [rbp+14h] BYREF
  int v84[2]; // [rsp+1C8h] [rbp+18h] BYREF
  __int64 v85; // [rsp+1D0h] [rbp+20h] BYREF
  int v86; // [rsp+1D8h] [rbp+28h] BYREF
  int v87; // [rsp+1DCh] [rbp+2Ch] BYREF
  int v88; // [rsp+1E0h] [rbp+30h] BYREF
  LPCWSTR pszPath; // [rsp+1E8h] [rbp+38h] BYREF
  __int64 v90; // [rsp+1F0h] [rbp+40h]
  __int64 v91; // [rsp+1F8h] [rbp+48h]
  __int64 v92; // [rsp+200h] [rbp+50h] BYREF
  __int64 v93; // [rsp+208h] [rbp+58h] BYREF
  __int64 v94; // [rsp+210h] [rbp+60h] BYREF
  __int64 v95; // [rsp+218h] [rbp+68h] BYREF
  __int64 v96; // [rsp+220h] [rbp+70h] BYREF
  __int64 v97; // [rsp+228h] [rbp+78h] BYREF
  __int64 v98; // [rsp+230h] [rbp+80h] BYREF
  __int64 v99; // [rsp+238h] [rbp+88h] BYREF
  __int64 v100; // [rsp+240h] [rbp+90h] BYREF
  __int64 v101; // [rsp+248h] [rbp+98h] BYREF
  __int64 v102; // [rsp+250h] [rbp+A0h] BYREF
  __int64 v103; // [rsp+258h] [rbp+A8h] BYREF
  __int64 v104; // [rsp+260h] [rbp+B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+268h] [rbp+B8h] BYREF
  PSRWLOCK v106; // [rsp+270h] [rbp+C0h] BYREF
  __int64 v107; // [rsp+278h] [rbp+C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+280h] [rbp+D0h] BYREF
  LPVOID pv[4]; // [rsp+290h] [rbp+E0h] BYREF
  __int128 v110; // [rsp+2B0h] [rbp+100h] BYREF
  __int128 v111; // [rsp+2C0h] [rbp+110h] BYREF
  unsigned __int16 *UserData; // [rsp+2D0h] [rbp+120h] BYREF
  int v113; // [rsp+2D8h] [rbp+128h]
  int v114; // [rsp+2DCh] [rbp+12Ch]
  void *v115; // [rsp+2E0h] [rbp+130h]
  int v116; // [rsp+2E8h] [rbp+138h]
  int v117; // [rsp+2ECh] [rbp+13Ch]
  __int64 *v118; // [rsp+2F0h] [rbp+140h]
  __int64 v119; // [rsp+2F8h] [rbp+148h]
  int **v120; // [rsp+300h] [rbp+150h]
  __int64 v121; // [rsp+308h] [rbp+158h]
  __int64 *v122; // [rsp+310h] [rbp+160h]
  __int64 v123; // [rsp+318h] [rbp+168h]
  const char *v124; // [rsp+320h] [rbp+170h]
  int v125; // [rsp+328h] [rbp+178h]
  int v126; // [rsp+32Ch] [rbp+17Ch]
  LPWSTR v127; // [rsp+330h] [rbp+180h]
  int v128; // [rsp+338h] [rbp+188h]
  int v129; // [rsp+33Ch] [rbp+18Ch]
  int *v130; // [rsp+340h] [rbp+190h]
  __int64 v131; // [rsp+348h] [rbp+198h]
  int *v132; // [rsp+350h] [rbp+1A0h]
  __int64 v133; // [rsp+358h] [rbp+1A8h]
  int *v134; // [rsp+360h] [rbp+1B0h]
  __int64 v135; // [rsp+368h] [rbp+1B8h]
  int *v136; // [rsp+370h] [rbp+1C0h]
  __int64 v137; // [rsp+378h] [rbp+1C8h]
  int *v138; // [rsp+380h] [rbp+1D0h]
  __int64 v139; // [rsp+388h] [rbp+1D8h]
  char *v140; // [rsp+390h] [rbp+1E0h]
  __int64 v141; // [rsp+398h] [rbp+1E8h]
  int *v142; // [rsp+3A0h] [rbp+1F0h]
  __int64 v143; // [rsp+3A8h] [rbp+1F8h]
  char *v144; // [rsp+3B0h] [rbp+200h]
  __int64 v145; // [rsp+3B8h] [rbp+208h]
  int *v146; // [rsp+3C0h] [rbp+210h]
  __int64 v147; // [rsp+3C8h] [rbp+218h]
  int *v148; // [rsp+3D0h] [rbp+220h]
  __int64 v149; // [rsp+3D8h] [rbp+228h]
  int *v150; // [rsp+3E0h] [rbp+230h]
  __int64 v151; // [rsp+3E8h] [rbp+238h]
  int *v152; // [rsp+3F0h] [rbp+240h]
  __int64 v153; // [rsp+3F8h] [rbp+248h]
  int *v154; // [rsp+400h] [rbp+250h]
  __int64 v155; // [rsp+408h] [rbp+258h]
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+2A8h]

  pv[3] = (LPVOID)-2LL;
  v48 = a4;
  v8 = a1;
  v85 = a1;
  LODWORD(v56) = 0;
  pv[0] = 0LL;
  v9 = -1LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)pv, a3);
  pszPath = 0LL;
  v90 = -1LL;
  v91 = -1LL;
  (*(void (__fastcall **)(ApplicationViewTraceLoggingHelpers *, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pszPath);
  v53 = 0;
  v10 = (*((__int64 (__fastcall **)(unsigned __int16 **, int *))*a3 + 3))(a3, &v53);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v10);
  v111 = 0LL;
  v11 = (*((__int64 (__fastcall **)(unsigned __int16 **, __int128 *))*a3 + 11))(a3, &v111);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v11);
  v110 = 0LL;
  v12 = (*(__int64 (__fastcall **)(ApplicationViewTraceLoggingHelpers *, __int128 *))(*(_QWORD *)a2 + 128LL))(a2, &v110);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v12);
  v52 = 0;
  v57 = 0LL;
  if ( (*(int (__fastcall **)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL))(
         a2,
         &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
         &v57) >= 0 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v57 + 32LL))(v57, &v52);
  v13 = *(int **)(v8 + 48);
  v14 = v13[19];
  v15 = (char *)pv[0];
  Context = pv[0];
  if ( v14 >= 0 || v14 != v13[21] || (v35 = v13 + 20, v56 = v13 + 20, v13 == (int *)-80LL) )
  {
    v16 = *(RTL_SRWLOCK **)(v8 + 304);
    if ( v16 )
    {
      v19 = v16 + 31;
      AcquireSRWLockExclusive(v16 + 31);
      p_SRWLock = &v106;
      v18 = 1;
    }
    else
    {
      p_SRWLock = &SRWLock;
      v18 = 2;
      v19 = 0LL;
    }
    *p_SRWLock = 0LL;
    if ( (v18 & 2) != 0 )
    {
      v18 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v18 & 1) != 0 && v106 )
      ReleaseSRWLockExclusive(v106);
    **(_DWORD **)(v8 + 48) = 2;
    if ( v19 )
      ReleaseSRWLockExclusive(v19);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v73, &Context) && v73 )
    {
      Context = qword_1805C3720;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805C3720);
      qword_1805C3720[0] = &TabletModeControllerTelemetry::`vftable';
      qword_1805C3738 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805C3720, qword_1805C3738, v46);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1805C3720);
    }
    v20 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v20 > 5u )
    {
      v21 = v52;
      CurrentThreadId = GetCurrentThreadId();
      v23 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 76LL);
      v74 = HIDWORD(v110);
      v75 = DWORD2(v110);
      v76 = DWORD1(v110);
      v77 = v110;
      v78 = v21;
      v50 = a6;
      v79 = a5;
      v51 = v48;
      v88 = HIDWORD(v111);
      v81 = DWORD2(v111);
      v82 = DWORD1(v111);
      v83 = v111;
      v84[0] = v53;
      v24 = pszPath;
      FileNameW = 0LL;
      if ( pszPath )
      {
        if ( PathIsFileSpecW(pszPath) )
          FileNameW = (LPWSTR)v24;
        else
          FileNameW = PathFindFileNameW(v24);
      }
      v26 = &word_1804A34A3[1];
      if ( v15 )
        v26 = v15;
      LODWORD(v85) = CurrentThreadId;
      LODWORD(v56) = v23;
      v107 = 0LL;
      v27 = *(_QWORD *)(v8 + 48);
      v154 = &v74;
      v155 = 4LL;
      v152 = &v75;
      v153 = 4LL;
      v150 = &v76;
      v151 = 4LL;
      v148 = &v77;
      v149 = 4LL;
      v146 = &v78;
      v147 = 4LL;
      v144 = &v50;
      v145 = 1LL;
      v142 = &v79;
      v143 = 4LL;
      v140 = &v51;
      v141 = 1LL;
      v138 = &v88;
      v139 = 4LL;
      v136 = &v81;
      v137 = 4LL;
      v134 = &v82;
      v135 = 4LL;
      v132 = &v83;
      v133 = 4LL;
      v130 = v84;
      v131 = 4LL;
      if ( FileNameW )
      {
        v28 = -1LL;
        do
          ++v28;
        while ( FileNameW[v28] );
        v29 = 2 * v28 + 2;
      }
      else
      {
        FileNameW = (LPWSTR)&word_1804A34A3[1];
        v29 = 2;
      }
      v127 = FileNameW;
      v128 = v29;
      v129 = 0;
      if ( v26 )
      {
        do
          ++v9;
        while ( *(_WORD *)&v26[2 * v9] );
        v30 = 2 * v9 + 2;
      }
      else
      {
        v26 = &word_1804A34A3[1];
        v30 = 2;
      }
      v124 = v26;
      v125 = v30;
      v126 = 0;
      v122 = &v85;
      v123 = 4LL;
      v120 = &v56;
      v121 = 4LL;
      v118 = &v107;
      v119 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v20 + 8);
      v113 = *UserData;
      v114 = 2;
      v115 = &unk_1804FFBCC;
      v116 = 272;
      v117 = 1;
      LODWORD(v55) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *(_QWORD *)(v20 + 32),
        &EventDescriptor,
        (LPCGUID)(v27 + 8),
        0LL,
        0x14u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(v8);
    *(_QWORD *)v84 = wil::details::static_lazy<WindowManagementLogging>::get(
                       v36,
                       _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( **(_DWORD **)v84 > 5u )
    {
      v38 = v35[15];
      v39 = v35[2];
      v40 = v35[24];
      v41 = v35[18];
      v42 = v35[6];
      v43 = *v35;
      v44 = v35[1];
      v86 = HIDWORD(v110);
      v87 = DWORD2(v110);
      v80 = DWORD1(v110);
      v58 = v110;
      v59 = v52;
      v49 = a6;
      v60 = a5;
      v61 = HIDWORD(v111);
      v62 = DWORD2(v111);
      v63 = DWORD1(v111);
      v64 = v111;
      v65 = v53;
      v92 = (__int64)SQM::CensorAppID(pszPath, v37);
      v45 = &word_1804A34A3[1];
      if ( Context )
        v45 = (const char *)Context;
      v93 = (__int64)v45;
      v94 = *((_QWORD *)v56 + 5);
      v66 = v38;
      v67 = v39;
      v95 = *((_QWORD *)v56 + 14);
      v96 = *((_QWORD *)v56 + 13);
      v68 = v40;
      v97 = *((_QWORD *)v56 + 11);
      v98 = *((_QWORD *)v56 + 10);
      v69 = v41;
      v99 = *((_QWORD *)v56 + 8);
      v70 = v42;
      v100 = *((_QWORD *)v56 + 2);
      v71 = v43;
      v101 = *((_QWORD *)v56 + 15);
      v72 = v56[14];
      v102 = *((_QWORD *)v56 + 6);
      LODWORD(v55) = v44;
      v103 = 0x1000000LL;
      v104 = 0LL;
      v8 = v85;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v84[0],
        (int)&dword_1804FF9AB,
        *(_QWORD *)(v85 + 48) + 8,
        (__int64)&v104,
        (__int64)&v103,
        (__int64)&v55,
        (__int64)&v102,
        (__int64)&v72,
        (__int64)&v101,
        (__int64)&v71,
        (__int64)&v100,
        (__int64)&v70,
        (__int64)&v99,
        (__int64)&v69,
        (__int64)&v98,
        (__int64)&v97,
        (__int64)&v68,
        (__int64)&v96,
        (__int64)&v95,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v94,
        (__int64)&v93,
        (__int64)&v92,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v48,
        (__int64)&v60,
        (__int64)&v49,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v80,
        (__int64)&v87,
        (__int64)&v86);
      v15 = (char *)Context;
    }
  }
  if ( *(_DWORD *)(v8 + 32) )
  {
    v31 = (__int64 **)(v8 + 8);
    if ( *(_DWORD *)(v8 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B0,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    *(_DWORD *)(v8 + 32) = 0;
    v32 = *v31;
    v33 = **v31;
    if ( v33 )
    {
      while ( (__int64 **)v33 != v31 )
      {
        v32 = (__int64 *)(v33 + 16);
        *v31 = (__int64 *)(v33 + 16);
        v33 = *(_QWORD *)(v33 + 16);
        if ( !v33 )
          goto LABEL_41;
      }
      *v32 = *(_QWORD *)(v8 + 24);
    }
LABEL_41:
    *v31 = 0LL;
  }
  v34 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( pszPath )
  {
    CoTaskMemFree((LPVOID)pszPath);
    pszPath = 0LL;
  }
  v90 = 0LL;
  v91 = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
}
