/*
 * XREFs of ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x100C956F
 * Callers:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z @ 0x100C94F3 (-GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 */

HRESULT __stdcall CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        FILETIME *pftOut)
{
  HRESULT FailIf; // esi
  _DWORD v8[5]; // [esp-18h] [ebp-30h] BYREF
  PROPVARIANT propvar; // [esp+8h] [ebp-10h] BYREF

  propvar.vt = 0;
  qmemcpy(v8, &a1, sizeof(v8));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             v8[0],
             v8[1],
             v8[2],
             v8[3],
             v8[4],
             &propvar);
  if ( FailIf >= 0 )
    FailIf = PropVariantToFileTime(&propvar, 0, pftOut);
  PropVariantClear(&propvar);
  return FailIf;
}
