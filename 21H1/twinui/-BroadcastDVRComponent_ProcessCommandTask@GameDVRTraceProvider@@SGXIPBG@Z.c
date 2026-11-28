/*
 * XREFs of ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9614
 * Callers:
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101D79A0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(unsigned int a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  _DWORD *v3; // ecx
  uintptr_t StackCookie; // [esp+8h] [ebp-818h] BYREF
  _BYTE Buffer[2048]; // [esp+10h] [ebp-810h] BYREF
  unsigned __int16 *v6; // [esp+810h] [ebp-10h] BYREF
  unsigned int v7[2]; // [esp+814h] [ebp-Ch] BYREF

  v2 = __PAIR64__(a1, a2);
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "BroadcastDVRComponent_ProcessCommandTask");
  StringCchPrintfExW(v2, v6, v7[0], &v6, v7, 0, (const WCHAR *)L"%S=%u ", "command", HIDWORD(v2));
  StringCchPrintfExW(v2, v6, v7[0], &v6, v7, 0, (const WCHAR *)L"%S=\"%s\" ", "CommandString", (_DWORD)v2);
  GameDVR_OutputDebug::OutputString(Buffer, v2);
  v3 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
  {
    StackCookie = v2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)dword_10051954,
      (int)v3,
      (int)v3,
      (int)&StackCookie + 4,
      (const WCHAR **)&StackCookie);
  }
}
