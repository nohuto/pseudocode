/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x180030080
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18002F794 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800305A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800306F8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x1800307AC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
        void *a1,
        void *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        const unsigned __int16 *a6,
        bool a7,
        bool a8)
{
  const char *v8; // rbx
  int v10; // r15d
  int v11; // r14d
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rax
  int v16; // ecx
  REGHANDLE v17; // rcx
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+38h] [rbp-C8h]
  bool v23; // [rsp+70h] [rbp-90h] BYREF
  bool v24; // [rsp+71h] [rbp-8Fh] BYREF
  bool v25; // [rsp+72h] [rbp-8Eh] BYREF
  char v26; // [rsp+73h] [rbp-8Dh] BYREF
  char v27; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v28; // [rsp+78h] [rbp-88h]
  void *v29; // [rsp+80h] [rbp-80h] BYREF
  void *v30; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR OutputString[1024]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v34; // [rsp+8B0h] [rbp+7B0h] BYREF
  unsigned __int64 v35; // [rsp+8B8h] [rbp+7B8h] BYREF
  unsigned __int16 *UserData; // [rsp+8C0h] [rbp+7C0h] BYREF
  int v37; // [rsp+8C8h] [rbp+7C8h]
  int v38; // [rsp+8CCh] [rbp+7CCh]
  void *v39; // [rsp+8D0h] [rbp+7D0h]
  int v40; // [rsp+8D8h] [rbp+7D8h]
  int v41; // [rsp+8DCh] [rbp+7DCh]
  void **v42; // [rsp+8E0h] [rbp+7E0h]
  __int64 v43; // [rsp+8E8h] [rbp+7E8h]
  void **v44; // [rsp+8F0h] [rbp+7F0h]
  __int64 v45; // [rsp+8F8h] [rbp+7F8h]
  char *v46; // [rsp+900h] [rbp+800h]
  __int64 v47; // [rsp+908h] [rbp+808h]
  char *v48; // [rsp+910h] [rbp+810h]
  __int64 v49; // [rsp+918h] [rbp+818h]
  bool *v50; // [rsp+920h] [rbp+820h]
  __int64 v51; // [rsp+928h] [rbp+828h]
  const char *v52; // [rsp+930h] [rbp+830h]
  int v53; // [rsp+938h] [rbp+838h]
  int v54; // [rsp+93Ch] [rbp+83Ch]
  bool *v55; // [rsp+940h] [rbp+840h]
  __int64 v56; // [rsp+948h] [rbp+848h]
  bool *v57; // [rsp+950h] [rbp+850h]
  __int64 v58; // [rsp+958h] [rbp+858h]

  v8 = (const char *)a6;
  v34 = (unsigned __int16 *)OutputString;
  v10 = a4;
  v11 = a3;
  v35 = 1024LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v35,
    &v34,
    &v35,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S: ", "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", a1);
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", a2);
  LODWORD(v18) = v11;
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=%d ", "fIsGame", v18);
  LODWORD(v19) = v10;
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v19);
  LODWORD(v20) = a5;
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=%d ", "fIsModern", v20);
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=\"%s\" ", "pwszAppId", a6);
  LODWORD(v21) = a7;
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v21);
  LODWORD(v22) = a8;
  StringCchPrintfExW(v34, v35, &v34, &v35, 0, (wchar_t *)L"%S=%d ", "fIsCentennial", v22);
  GameDVR_OutputDebug::OutputString(OutputString);
  v14 = *(_QWORD *)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                      v13,
                      _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v14 > 5u )
  {
    v23 = a8;
    v24 = a7;
    v57 = &v23;
    v55 = &v24;
    v25 = a5;
    v26 = v10;
    v27 = v11;
    v29 = a2;
    v30 = a1;
    v58 = 1LL;
    v56 = 1LL;
    if ( a6 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( a6[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v8 = &word_1804A34A3[1];
      v16 = 2;
    }
    v53 = v16;
    v50 = &v25;
    v54 = 0;
    v48 = &v26;
    v46 = &v27;
    v44 = &v29;
    v42 = &v30;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v14 + 8);
    v51 = 1LL;
    v49 = 1LL;
    v47 = 1LL;
    EventDescriptor.Keyword = 0LL;
    v52 = v8;
    v45 = 8LL;
    v43 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v37 = *UserData;
    v39 = &unk_1804E1385;
    v38 = 2;
    v17 = *(_QWORD *)(v14 + 32);
    v41 = 1;
    v40 = 143;
    v28 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v17, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
