/*
 * XREFs of ?HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10221E23
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 *     ?GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z @ 0x103DED25 (-GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z.c)
 * Callees:
 *     ?HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10221D7A (-HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@.c)
 */

HRESULT __fastcall HiddenProperties_GetPropStoreFromItem(int a1, IUnknown *a2, int a3, _DWORD *a4)
{
  int v4; // ecx
  HRESULT PropStoreFromIDList; // esi
  LPITEMIDLIST v6; // eax
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-4h] BYREF

  ppidl = 0;
  *a4 = 0;
  PropStoreFromIDList = SHGetIDListFromObject(a2, &ppidl);
  if ( PropStoreFromIDList >= 0 )
    PropStoreFromIDList = HiddenProperties_GetPropStoreFromIDList(v4, (int)ppidl, v4, a4);
  v6 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v6);
  return PropStoreFromIDList;
}
