/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x103D0A10
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        ULONG *pulRet)
{
  ULONG *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-38h] BYREF
  PROPVARIANT propvarIn; // [esp+10h] [ebp-10h] BYREF

  v7 = pulRet;
  *pulRet = 0;
  propvarIn.vt = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &propvarIn);
  if ( FailIf >= 0 )
  {
    *v7 = 0;
    if ( propvarIn.vt )
      FailIf = PropVariantToUInt32(&propvarIn, v7);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return FailIf;
}
