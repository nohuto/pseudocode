/*
 * XREFs of _GetUrlTargetForItem@8 @ 0x69C5A195
 * Callers:
 *     ?_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z @ 0x69BCCC1A (-_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z.c)
 * Callees:
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetString@CPropVariant@@QBEPBGXZ @ 0x69AA857F (-GetString@CPropVariant@@QBEPBGXZ.c)
 *     ?_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C598EE (-_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 */

int __fastcall GetUrlTargetForItem(int (__thiscall ***a1)(_DWORD, void *, GUID *, void **), void **a2)
{
  int FastValueForItem; // esi
  const WCHAR *String; // eax
  const struct _tagpropertykey *v6; // [esp+0h] [ebp-1Ch]
  struct tagPROPVARIANT *v7; // [esp+4h] [ebp-18h]
  PROPVARIANT pvar; // [esp+8h] [ebp-14h] BYREF

  pvar.vt = 0;
  *a2 = 0;
  FastValueForItem = _GetFastValueForItem(&PKEY_Link_TargetUrl, a1, (struct IShellItem *)&pvar, v6, v7);
  if ( FastValueForItem >= 0 )
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    FastValueForItem = SHCreateItemFromParsingName(String, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  }
  PropVariantClear(&pvar);
  return FastValueForItem;
}
