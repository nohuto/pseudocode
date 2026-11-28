/*
 * XREFs of ??$Shell_IsGameManager_AddKGLGameToConfigStore@AAPBGAAPBGAAPBGAAPBG@GameDVRTraceProvider@@SGXAAPBG000@Z @ 0x101DE929
 * Callers:
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z @ 0x101DFD25 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@333@Z @ 0x101DE996 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2I.c)
 */

char __fastcall GameDVRTraceProvider::Shell_IsGameManager_AddKGLGameToConfigStore<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4)
{
  _DWORD *v6; // eax
  _QWORD *v7; // ecx
  int v8; // ecx
  int v10; // [esp+8h] [ebp-10h] BYREF
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF

  v6 = wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_);
  v7 = (_QWORD *)v6[1];
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v6) = _tlgKeywordOn(v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v13 = *a4;
      v12 = *a3;
      v11 = *a2;
      v10 = *a1;
      LOBYTE(v6) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     0,
                     v8,
                     &v10,
                     &v11,
                     &v12,
                     &v13);
    }
  }
  return (char)v6;
}
