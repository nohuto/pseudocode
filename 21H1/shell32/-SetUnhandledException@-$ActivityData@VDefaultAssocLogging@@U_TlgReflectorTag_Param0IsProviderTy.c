/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69ABA149
 * Callers:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69969402 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x6996D59D (-SetStopResult@-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 */

int __thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        _DWORD *this)
{
  int v1; // eax
  int v3; // [esp+0h] [ebp-4h] BYREF

  v1 = this[17];
  v3 = v1;
  if ( v1 >= 0 )
    v1 = -2147024322;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    this,
    v1,
    &v3);
  return v3;
}
