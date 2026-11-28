/*
 * XREFs of ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z @ 0x100D89DE
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33@Z @ 0x100D8ACC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUI.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GameDVRTraceProvider::IsGameManager_KGLUpdated(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  _DWORD *v7; // ecx
  int v8; // [esp+Ch] [ebp-81Ch] BYREF
  int v9; // [esp+10h] [ebp-818h] BYREF
  int v10; // [esp+14h] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+18h] [ebp-810h] BYREF
  unsigned __int16 *v12; // [esp+818h] [ebp-10h] BYREF
  unsigned int v13[2]; // [esp+81Ch] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "IsGameManager_KGLUpdated");
  StringCchPrintfExW(a2, v12, v13[0], &v12, v13, 0, (const WCHAR *)L"%S=%u ", "index", a2);
  StringCchPrintfExW(a2, v12, v13[0], &v12, v13, 0, (const WCHAR *)L"%S=%d ", "ret", a1);
  GameDVR_OutputDebug::OutputString(Buffer, a2);
  v7 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v7 > 5u )
  {
    v8 = a3;
    v9 = a1;
    v10 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v7,
      (int)&word_10051E82,
      (int)v7,
      (int)v7,
      (int)&v10,
      (int)&v9,
      (int)&v8);
  }
}
