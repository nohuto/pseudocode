/*
 * XREFs of ?HiddenProperties_CreateItemWithPropStore@@YGJW4IDLHID@@PAUIShellItem@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10221D0D
 * Callers:
 *     ?CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z @ 0x10220C52 (-CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z.c)
 * Callees:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x10221B87 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 */

HRESULT __fastcall HiddenProperties_CreateItemWithPropStore(int a1, IUnknown *a2, _DWORD **a3, int a4, void **ppv)
{
  int v5; // ecx
  HRESULT IDListWithPropStore; // esi
  LPITEMIDLIST v8; // [esp-4h] [ebp-18h]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-8h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-4h] BYREF

  *ppv = 0;
  ppidl = 0;
  IDListWithPropStore = SHGetIDListFromObject(a2, &ppidl);
  if ( IDListWithPropStore >= 0 )
  {
    pidl = 0;
    IDListWithPropStore = HiddenProperties_CreateIDListWithPropStore(v5, ppidl, a3, (void **)&pidl);
    if ( IDListWithPropStore >= 0 )
      IDListWithPropStore = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  v8 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v8);
  return IDListWithPropStore;
}
