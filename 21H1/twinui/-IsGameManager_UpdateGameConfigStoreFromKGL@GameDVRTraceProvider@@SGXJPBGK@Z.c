/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SGXJPBGK@Z @ 0x100DCDAB
 * Callers:
 *     <none>
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        int a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  int v8; // [esp+10h] [ebp-880h] BYREF
  int v9; // [esp+14h] [ebp-87Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+18h] [ebp-878h] BYREF
  int v11; // [esp+2Ch] [ebp-864h]
  _BYTE Buffer[2048]; // [esp+30h] [ebp-860h] BYREF
  unsigned __int16 *v13; // [esp+830h] [ebp-60h] BYREF
  unsigned int v14; // [esp+834h] [ebp-5Ch] BYREF
  _DWORD v15[12]; // [esp+838h] [ebp-58h] BYREF
  const WCHAR *v16[9]; // [esp+868h] [ebp-28h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "IsGameManager_UpdateGameConfigStoreFromKGL");
  StringCchPrintfExW(a2, v13, v14, &v13, &v14, 0, (const WCHAR *)L"hr=0x%08X ", a2);
  StringCchPrintfExW(a2, v13, v14, &v13, &v14, 0, (const WCHAR *)L"%S=\"%s\" ", "Identifier", a1);
  StringCchPrintfExW(a2, v13, v14, &v13, &v14, 0, (const WCHAR *)L"%S=%u ", "Revision", a3);
  GameDVR_OutputDebug::OutputString(Buffer, a2);
  v7 = *((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
       + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v16[5] = 0;
    v16[7] = 0;
    v8 = a3;
    v9 = a2;
    v16[4] = (const WCHAR *)&v8;
    v16[6] = (const WCHAR *)4;
    _tlgCreate1Sz<unsigned short>(v16, a1);
    v15[10] = 4;
    v15[8] = &v9;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v15[0] = *(_DWORD *)(v7 + 4);
    v15[9] = 0;
    v15[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v15[1] = 0;
    v15[2] = *(unsigned __int16 *)v15[0];
    v15[3] = 2;
    v15[4] = byte_10051DA5;
    v15[5] = 0;
    v15[6] = 79;
    v15[7] = 1;
    v11 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v7 + 24), &EventDescriptor, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v15);
  }
}
