/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AAKAAPBGAAPAXAA_NAA_NAA_NAAK@GameDVRTraceProvider@@SGXAAKAAPBGAAPAXAA_N330@Z @ 0x101D7700
 * Callers:
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z @ 0x101D978E (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$00@@U3@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$00@@553@Z @ 0x101D79F7 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$00@@U3@U3@U1@@-$_tlgW.c)
 */

_DWORD *__fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3,
        char *a4,
        char *a5,
        char *a6,
        int *a7)
{
  _DWORD *result; // eax
  _DWORD *v10; // ecx
  int v11; // [esp+8h] [ebp-14h] BYREF
  int v12; // [esp+Ch] [ebp-10h] BYREF
  int v13; // [esp+10h] [ebp-Ch] BYREF
  int v14; // [esp+14h] [ebp-8h] BYREF
  char v15; // [esp+19h] [ebp-3h] BYREF
  char v16; // [esp+1Ah] [ebp-2h] BYREF
  char v17; // [esp+1Bh] [ebp-1h] BYREF

  result = wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_);
  v10 = (_DWORD *)result[1];
  if ( *v10 > 5u )
  {
    v14 = *a7;
    v17 = *a6;
    v16 = *a5;
    v15 = *a4;
    v13 = *a3;
    v12 = *a2;
    v11 = *a1;
    return (_DWORD *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                       (int)v10,
                       (int)&byte_10051083,
                       (int)v10,
                       (int)v10,
                       (int)&v11,
                       (int)&v12,
                       (int)&v13,
                       (int)&v15,
                       (int)&v16,
                       (int)&v17,
                       (int)&v14);
  }
  return result;
}
