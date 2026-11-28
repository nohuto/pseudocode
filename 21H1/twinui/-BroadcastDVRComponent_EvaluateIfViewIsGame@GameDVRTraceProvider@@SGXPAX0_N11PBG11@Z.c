/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z @ 0x100B7D47
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
        int a1@<edx>,
        int a2@<ecx>,
        void *a3,
        void *a4,
        bool a5,
        const WCHAR *a6,
        bool a7,
        const unsigned __int16 *a8,
        bool a9,
        bool a10)
{
  int v12; // esi
  char v13; // [esp+Fh] [ebp-8D1h] BYREF
  bool v14; // [esp+10h] [ebp-8D0h] BYREF
  bool v15; // [esp+11h] [ebp-8CFh] BYREF
  char v16; // [esp+12h] [ebp-8CEh] BYREF
  char v17; // [esp+13h] [ebp-8CDh] BYREF
  const WCHAR *v18; // [esp+14h] [ebp-8CCh]
  int v19; // [esp+18h] [ebp-8C8h] BYREF
  int v20; // [esp+1Ch] [ebp-8C4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+20h] [ebp-8C0h] BYREF
  _BYTE Buffer[2048]; // [esp+30h] [ebp-8B0h] BYREF
  unsigned __int16 *v23; // [esp+830h] [ebp-B0h] BYREF
  unsigned int v24; // [esp+834h] [ebp-ACh] BYREF
  _DWORD v25[28]; // [esp+838h] [ebp-A8h] BYREF
  const WCHAR *v26[13]; // [esp+8A8h] [ebp-38h] BYREF

  v18 = a6;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=0x%I64x ", "hWnd", (__int64)a2);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=0x%I64x ", "hWndRoot", (__int64)a1);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=%d ", "fIsGame", (unsigned __int8)a3);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=%d ", "fIsBlocked", (unsigned __int8)a4);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=%d ", "fIsModern", a5);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=\"%s\" ", "pwszAppId", a6);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=%d ", "fIsXboxApp", a7);
  StringCchPrintfExW(v23, v24, &v23, &v24, 0, L"%S=%d ", "fIsCentennial", (unsigned __int8)a8);
  GameDVR_OutputDebug::OutputString(Buffer);
  v12 = *(_DWORD *)(wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v12 > 5u )
  {
    v13 = (char)a8;
    v14 = a7;
    v15 = a5;
    v16 = (char)a4;
    v17 = (char)a3;
    v20 = a2;
    v26[8] = (const WCHAR *)&v13;
    v19 = a1;
    v26[10] = (const WCHAR *)1;
    v26[9] = 0;
    v26[11] = 0;
    v26[4] = (const WCHAR *)&v14;
    v26[5] = 0;
    v26[6] = (const WCHAR *)1;
    v26[7] = 0;
    _tlgCreate1Sz<unsigned short>(v26, v18);
    v25[25] = 0;
    v25[24] = &v15;
    v25[20] = &v16;
    v25[16] = &v17;
    v25[12] = &v19;
    v25[8] = &v20;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v25[0] = *(_DWORD *)(v12 + 4);
    v25[26] = 1;
    v25[27] = 0;
    v25[21] = 0;
    v25[22] = 1;
    v25[23] = 0;
    v25[17] = 0;
    v25[18] = 1;
    v25[19] = 0;
    v25[13] = 0;
    v25[14] = 4;
    v25[15] = 0;
    v25[9] = 0;
    v25[10] = 4;
    v25[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v25[1] = 0;
    v25[2] = *(unsigned __int16 *)v25[0];
    v25[3] = 2;
    v25[4] = byte_10050F9D;
    v25[5] = 0;
    v25[6] = 143;
    v25[7] = 1;
    v18 = (const WCHAR *)(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
    EventWriteTransfer(*(_QWORD *)(v12 + 24), &EventDescriptor, 0, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v25);
  }
}
