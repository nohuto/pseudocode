/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18002FC38
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18002E400 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800305A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800306F8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x1800307AC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
        void *a1,
        void *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        const unsigned __int16 *a6)
{
  const char *v6; // rbx
  int v8; // r15d
  int v9; // r14d
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rax
  int v14; // ecx
  REGHANDLE v15; // rcx
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  bool v19; // [rsp+70h] [rbp-90h] BYREF
  char v20; // [rsp+71h] [rbp-8Fh] BYREF
  char v21; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned int v22; // [rsp+74h] [rbp-8Ch]
  void *v23; // [rsp+78h] [rbp-88h] BYREF
  void *v24; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp-68h] BYREF
  WCHAR OutputString[1024]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v28; // [rsp+8B0h] [rbp+7B0h] BYREF
  unsigned __int64 v29; // [rsp+8B8h] [rbp+7B8h] BYREF
  unsigned __int16 *UserData; // [rsp+8C0h] [rbp+7C0h] BYREF
  int v31; // [rsp+8C8h] [rbp+7C8h]
  int v32; // [rsp+8CCh] [rbp+7CCh]
  void *v33; // [rsp+8D0h] [rbp+7D0h]
  int v34; // [rsp+8D8h] [rbp+7D8h]
  int v35; // [rsp+8DCh] [rbp+7DCh]
  void **v36; // [rsp+8E0h] [rbp+7E0h]
  __int64 v37; // [rsp+8E8h] [rbp+7E8h]
  void **v38; // [rsp+8F0h] [rbp+7F0h]
  __int64 v39; // [rsp+8F8h] [rbp+7F8h]
  char *v40; // [rsp+900h] [rbp+800h]
  __int64 v41; // [rsp+908h] [rbp+808h]
  char *v42; // [rsp+910h] [rbp+810h]
  __int64 v43; // [rsp+918h] [rbp+818h]
  bool *v44; // [rsp+920h] [rbp+820h]
  __int64 v45; // [rsp+928h] [rbp+828h]
  const char *v46; // [rsp+930h] [rbp+830h]
  int v47; // [rsp+938h] [rbp+838h]
  int v48; // [rsp+93Ch] [rbp+83Ch]

  v6 = (const char *)a6;
  v28 = (unsigned __int16 *)OutputString;
  v8 = a4;
  v9 = a3;
  v29 = 1024LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v29,
    &v28,
    &v29,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(
    v28,
    v29,
    &v28,
    &v29,
    0,
    (wchar_t *)L"%S: ",
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", a1);
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", a2);
  LODWORD(v16) = v9;
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=%d ", "fIsGame", v16);
  LODWORD(v17) = v8;
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v17);
  LODWORD(v18) = a5;
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v18);
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=\"%s\" ", "presenceId", a6);
  GameDVR_OutputDebug::OutputString(OutputString);
  v12 = *(_QWORD *)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                      v11,
                      _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v12 > 5u )
  {
    v19 = a5;
    v20 = v8;
    v21 = v9;
    v23 = a2;
    v24 = a1;
    if ( a6 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a6[v13] );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v6 = &word_1804A34A3[1];
      v14 = 2;
    }
    v47 = v14;
    v44 = &v19;
    v45 = 1LL;
    v42 = &v20;
    v43 = 1LL;
    v40 = &v21;
    v41 = 1LL;
    v38 = &v23;
    v36 = &v24;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v12 + 8);
    v39 = 8LL;
    v37 = 8LL;
    v46 = v6;
    v48 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v31 = *UserData;
    v33 = &unk_1804E15A8;
    v35 = 1;
    v32 = 2;
    v15 = *(_QWORD *)(v12 + 32);
    v34 = 127;
    v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
