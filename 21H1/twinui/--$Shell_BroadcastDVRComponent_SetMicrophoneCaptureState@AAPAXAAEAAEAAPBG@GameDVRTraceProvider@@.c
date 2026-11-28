/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AAPAXAAEAAEAAPBG@GameDVRTraceProvider@@SGXAAPAXAAE1AAPBG@Z @ 0x101D77DC
 * Callers:
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9A5A (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@4ABU?$_tlgWrapSz@G@@@Z @ 0x101D7AAB (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapSz@G@@@-$_tlgWriteTempl.c)
 */

_DWORD *__fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
        int *a1,
        char *a2,
        char *a3,
        int *a4)
{
  _DWORD *result; // eax
  _DWORD *v7; // ecx
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  char v10; // [esp+16h] [ebp-2h] BYREF
  char v11; // [esp+17h] [ebp-1h] BYREF

  result = wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)result[1];
  if ( *v7 > 5u )
  {
    v9 = *a4;
    v11 = *a3;
    v10 = *a2;
    v8 = *a1;
    return (_DWORD *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                       (int)v7,
                       (int)byte_10051A19,
                       (int)v7,
                       (int)v7,
                       (int)&v8,
                       (int)&v10,
                       (int)&v11,
                       (int)&v9);
  }
  return result;
}
