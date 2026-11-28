/*
 * XREFs of ??$Shell_BroadcastDVRComponent_NoRecentGameActivity@AA_KAAK@GameDVRTraceProvider@@SGXAA_KAAK@Z @ 0x101D76B0
 * Callers:
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z @ 0x101D9204 (-BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CE0D5 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 */

_DWORD *__fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_NoRecentGameActivity<unsigned __int64 &,unsigned long &>(
        _DWORD *a1,
        int *a2)
{
  _DWORD *result; // eax
  _DWORD *v5; // ecx
  _DWORD v6[2]; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  result = wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_);
  v5 = (_DWORD *)result[1];
  if ( *v5 > 5u )
  {
    v6[0] = *a1;
    v6[1] = a1[1];
    v8 = *a2;
    v7 = (int)v6;
    return (_DWORD *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
                       (int)v5,
                       (unsigned __int8 *)&word_100515FA,
                       0,
                       0,
                       &v7,
                       (int)&v8);
  }
  return result;
}
