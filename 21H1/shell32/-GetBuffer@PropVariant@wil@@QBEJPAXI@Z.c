/*
 * XREFs of ?GetBuffer@PropVariant@wil@@QBEJPAXI@Z @ 0x69AC6E6C
 * Callers:
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAXI@Z @ 0x69AC6339 (--$GetBuffer@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?IShellItem_GetCachedFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69BF50F4 (-IShellItem_GetCachedFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     memcpy_s_2 @ 0x69AC80CC (memcpy_s_2.c)
 */

HRESULT __thiscall wil::PropVariant::GetBuffer(PROPVARIANT *propvar, void *pv, unsigned int a3)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  if ( propvar->vt != 65 )
    return PropVariantToBuffer(propvar, pv, 0x250u);
  LODWORD(_FFFFFFFC) = propvar->lVal;
  memcpy_s_2(pv, propvar->bstrblobVal.pData, _FFFFFFFC);
  return 0;
}
