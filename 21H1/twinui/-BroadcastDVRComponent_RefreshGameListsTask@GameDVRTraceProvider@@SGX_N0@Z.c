/*
 * XREFs of ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SGX_N0@Z @ 0x10124FF2
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x10124F51 (-RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@3@Z @ 0x101250D2 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __usercall GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(unsigned __int8 a1@<dl>, int a2@<edi>)
{
  _DWORD *v3; // ecx
  __int16 Buffer; // [esp+Eh] [ebp-812h] BYREF
  _BYTE Buffer_2[2048]; // [esp+10h] [ebp-810h] BYREF
  unsigned __int16 *v6; // [esp+810h] [ebp-10h] BYREF
  unsigned int v7[2]; // [esp+814h] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer_2,
    "BroadcastDVRComponent_RefreshGameListsTask");
  StringCchPrintfExW(a2, v6, v7[0], &v6, v7, 0, (const WCHAR *)L"%S=%d ", "fHistoricalCaptureOffToOn", 0);
  StringCchPrintfExW(a2, v6, v7[0], &v6, v7, 0, (const WCHAR *)L"%S=%d ", "fGameAppInFocus", a1);
  GameDVR_OutputDebug::OutputString(Buffer_2, a2);
  v3 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
  {
    Buffer = a1;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (int)v3,
      (int)dword_100513D4,
      (int)v3,
      (int)v3,
      (int)&Buffer + 1,
      (int)&Buffer);
  }
}
