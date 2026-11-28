/*
 * XREFs of ?SetStopResult@?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x69A38915
 * Callers:
 *     ?SetUnhandledException@?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69A3897B (-SetUnhandledException@-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69AA46A8 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 */

bool __thiscall wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v3; // edx
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-64h]
  _BYTE v7[84]; // [esp+8h] [ebp-58h] BYREF

  v3 = this[14];
  if ( v3 < 1 )
  {
    LODWORD(v6) = 80;
    memset(v7, 0, v6);
    wil::details::WilFailFast((int)v7);
  }
  v4 = this[15];
  if ( v4 >= 0 )
  {
    v4 = a2;
    this[15] = a2;
  }
  if ( a3 )
  {
    *a3 = v4;
    v3 = this[14];
  }
  this[14] = v3 - 1;
  return v3 == 1;
}
