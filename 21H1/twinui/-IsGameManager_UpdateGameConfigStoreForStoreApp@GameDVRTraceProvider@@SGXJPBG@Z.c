/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z @ 0x101DFEB4
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z @ 0x101E0385 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101D79A0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(int a1, int a2)
{
  _DWORD *v4; // ecx
  int v5; // [esp+8h] [ebp-818h] BYREF
  int v6; // [esp+Ch] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+10h] [ebp-810h] BYREF
  unsigned __int16 *v8; // [esp+810h] [ebp-10h] BYREF
  unsigned int v9[2]; // [esp+814h] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "IsGameManager_UpdateGameConfigStoreForStoreApp");
  StringCchPrintfExW(a2, v8, v9[0], &v8, v9, 0, (const WCHAR *)L"hr=0x%08X ", a1);
  StringCchPrintfExW(a2, v8, v9[0], &v8, v9, 0, (const WCHAR *)L"%S=\"%s\" ", "AUMID", a2);
  GameDVR_OutputDebug::OutputString(Buffer, a2);
  v4 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v4 > 5u )
  {
    v6 = a2;
    v5 = a1;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v4,
      (unsigned __int8 *)&byte_10051CAB,
      (int)v4,
      (int)v4,
      (int)&v5,
      (const WCHAR **)&v6);
  }
}
