/*
 * XREFs of ?IsImmersivePicker@@YGHPAUIUnknown@@@Z @ 0x698FB74F
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AAEXH@Z @ 0x698FB4C2 (-_WaitCursor@CExplorerBrowser@@AAEXH@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z @ 0x6996B14C (-_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B48EF0 (-EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B68A70 (-EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsImmersivePicker(IUnknown *this)
{
  BOOL v1; // edi
  void *v2; // edx
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  ppvOut = 0;
  if ( this )
    v1 = IUnknown_QueryService(this, &IID_IFilePickerInternal, &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0;
  v2 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v1;
}
