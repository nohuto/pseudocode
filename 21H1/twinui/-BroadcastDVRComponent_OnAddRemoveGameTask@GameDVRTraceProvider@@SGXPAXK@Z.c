/*
 * XREFs of ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z @ 0x101D92A5
 * Callers:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(int a1, int a2)
{
  _DWORD *v4; // ecx
  int StackCookie; // [esp+8h] [ebp-818h] BYREF
  int StackCookie_4; // [esp+Ch] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+10h] [ebp-810h] BYREF
  unsigned __int16 *v8; // [esp+810h] [ebp-10h] BYREF
  unsigned int v9[2]; // [esp+814h] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "BroadcastDVRComponent_OnAddRemoveGameTask");
  StringCchPrintfExW(a1, v8, v9[0], &v8, v9, 0, (const WCHAR *)L"%S=0x%I64x ", "hWnd", (__int64)a1);
  StringCchPrintfExW(a1, v8, v9[0], &v8, v9, 0, (const WCHAR *)L"%S=%u ", "notificationToInvoke", a2);
  GameDVR_OutputDebug::OutputString(Buffer, a1);
  v4 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v4 > 5u )
  {
    StackCookie = a2;
    StackCookie_4 = a1;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v4,
      (unsigned __int8 *)&word_10051442,
      0,
      (int)v4,
      (int)&StackCookie_4,
      (int)&StackCookie);
  }
}
