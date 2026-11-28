/*
 * XREFs of ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236
 * Callers:
 *     ?_Application@CFolder@@AAEJPAPAUIDispatch@@@Z @ 0x699772C2 (-_Application@CFolder@@AAEJPAPAUIDispatch@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 *     ?SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z @ 0x69CC6590 (-SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z @ 0x69CC66C0 (-get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z.c)
 *     ?get_Script@CShellFolderView@@UAGJPAPAUIDispatch@@@Z @ 0x69CC6AB0 (-get_Script@CShellFolderView@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?Clone@CEnumFolderItemVerbs@@UAGJPAPAUIEnumVARIANT@@@Z @ 0x69CC77F0 (-Clone@CEnumFolderItemVerbs@@UAGJPAPAUIEnumVARIANT@@@Z.c)
 *     ?Item@CFolderItemVerbs@@UAGJUtagVARIANT@@PAPAUFolderItemVerb@@@Z @ 0x69CC7D70 (-Item@CFolderItemVerbs@@UAGJUtagVARIANT@@PAPAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC7E40 (-Next@CEnumFolderItemVerbs@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CC8150 (-Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UAGJPAPAUIUnknown@@@Z @ 0x69CC8400 (-_NewEnum@CFolderItemVerbs@@UAGJPAPAUIUnknown@@@Z.c)
 *     ?get_GetFolder@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC8580 (-get_GetFolder@CFolderItem@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC85F0 (-get_GetLink@CFolderItem@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?get_Parent@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC8880 (-get_Parent@CFolderItem@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CC9900 (-BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 *     ?NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CCA3A0 (-NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 *     ?Items@CFolder@@UAGJPAPAUFolderItems@@@Z @ 0x69CCB600 (-Items@CFolder@@UAGJPAPAUFolderItems@@@Z.c)
 *     ?_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z @ 0x69CCBD8C (-_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z.c)
 *     ?get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z @ 0x69CCBF70 (-get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UAGJPAPAUFolderItem@@@Z @ 0x69CCD810 (-get_Target@CShortcut@@UAGJPAPAUFolderItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MakeSafeFor@@YGHPAUIUnknown@@ABU_GUID@@1KK@Z @ 0x69CCC114 (-MakeSafeFor@@YGHPAUIUnknown@@ABU_GUID@@1KK@Z.c)
 */

int __thiscall MakeSafeForScripting(_DWORD *this)
{
  int v2; // edi
  struct IUnknown *v4; // [esp-Ch] [ebp-14h]
  const struct _GUID *v5; // [esp-8h] [ebp-10h]
  const struct _GUID *v6; // [esp-4h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+4h] [ebp-4h]

  v2 = 0;
  if ( !MakeSafeFor((_DWORD **)*this, v4, v5, v6, v7, v8) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 8))(*(_DWORD *)(*(_DWORD *)*this + 8), *this);
    *this = 0;
    return -2147467259;
  }
  return v2;
}
