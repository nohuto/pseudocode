/*
 * XREFs of ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z @ 0x101DFE25
 * Callers:
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z @ 0x101DFAB2 (-IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __usercall GameDVRTraceProvider::IsGameManager_GameDVR_Disabled(int a1@<ecx>, int a2@<edi>)
{
  _DWORD *v3; // ecx
  int v4; // [esp+4h] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+8h] [ebp-810h] BYREF
  unsigned __int16 *v6; // [esp+808h] [ebp-10h] BYREF
  unsigned int v7; // [esp+80Ch] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "IsGameManager_GameDVR_Disabled");
  StringCchPrintfExW(a2, v6, v7, &v6, &v7, 0, (const WCHAR *)L"%S=\"%s\" ", "reason", a1);
  GameDVR_OutputDebug::OutputString(Buffer, a2);
  v3 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
  {
    v4 = a1;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)byte_10051DF5,
      0,
      (int)v3,
      (const WCHAR **)&v4);
  }
}
