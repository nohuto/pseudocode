/*
 * XREFs of _GetNamespaceCLSIDFromIDList@8 @ 0x69A64C30
 * Callers:
 *     _IsIDListFolderShortcut@4 @ 0x69A0E866 (_IsIDListFolderShortcut@4.c)
 *     ?GetParentNamespaceCLSID@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x69A5DCFB (-GetParentNamespaceCLSID@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetNamespaceCLSIDFromIDList(const ITEMIDLIST *a1, GUID *a2)
{
  HRESULT v3; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a2 = GUID_NULL;
  v3 = SHCreateItemFromIDList(a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, GUID *))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           &PKEY_NamespaceCLSID,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
