/*
 * XREFs of ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z @ 0x698B52CC (-GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z.c)
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6BE7 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE (-_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?AdvancedDlgInit@@YGHPAUHWND__@@J@Z @ 0x69C952B0 (-AdvancedDlgInit@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetShellFolderType(const ITEMIDLIST *a1, GUID *a2)
{
  HRESULT ShellFolderTypeFromItem; // edi
  struct IShellItem *v4; // [esp+0h] [ebp-18h]
  struct _GUID *v5; // [esp+4h] [ebp-14h]
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a2 = FOLDERTYPEID_Generic;
  ShellFolderTypeFromItem = SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ShellFolderTypeFromItem >= 0 )
  {
    ShellFolderTypeFromItem = GetShellFolderTypeFromItem(v4, v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ShellFolderTypeFromItem;
}
