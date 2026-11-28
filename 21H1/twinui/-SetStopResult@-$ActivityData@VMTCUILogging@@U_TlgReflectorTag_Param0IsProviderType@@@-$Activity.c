/*
 * XREFs of ?SetStopResult@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x10287563
 * Callers:
 *     ?SetStopResult@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x10287512 (-SetStopResult@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?SetUnhandledException@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x10287676 (-SetUnhandledException@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10386EBD (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800 (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

bool __thiscall wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v3; // edx
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-5Ch]
  wil::details *v7; // [esp+0h] [ebp-58h]
  const struct wil::FailureInfo *v8; // [esp+4h] [ebp-54h]
  _BYTE v9[80]; // [esp+8h] [ebp-50h] BYREF

  v3 = this[14];
  if ( v3 < 1 )
  {
    LODWORD(v6) = 80;
    memset(v9, 0, v6);
    wil::details::WilFailFast((int)v9, v7, v8);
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
