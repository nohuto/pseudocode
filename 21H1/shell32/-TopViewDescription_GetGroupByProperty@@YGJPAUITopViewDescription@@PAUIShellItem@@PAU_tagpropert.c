/*
 * XREFs of ?TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropertykey@@PAH@Z @ 0x69A5AFFE
 * Callers:
 *     ?UpdateAutoListInitFromTopViewDesc@@YGJPAUITopViewDescription@@PAUIShellItem@@PAUAUTOLISTINIT@@@Z @ 0x69A5B050 (-UpdateAutoListInitFromTopViewDesc@@YGJPAUITopViewDescription@@PAUIShellItem@@PAUAUTOLISTINIT@@@.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE29D0 (-ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z @ 0x69A5AE33 (-ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z.c)
 */

int __userpurge TopViewDescription_GetGroupByProperty@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ITopViewDescription *a3,
        struct IShellItem *a4,
        struct _tagpropertykey *a5,
        int *a6)
{
  qmemcpy(a3, &PKEY_Null, 0x14u);
  a4->lpVtbl = (struct IShellItemVtbl *)1;
  if ( ShouldSuppressGrouping(a2, a1) )
    return 0;
  else
    return (*(int (__thiscall **)(_DWORD, int, struct ITopViewDescription *, struct IShellItem *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             a3,
             a4);
}
