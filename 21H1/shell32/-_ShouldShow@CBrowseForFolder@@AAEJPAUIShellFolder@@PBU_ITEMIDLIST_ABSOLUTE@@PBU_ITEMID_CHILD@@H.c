/*
 * XREFs of ?_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69ABE72E
 * Callers:
 *     ?ShouldShow@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69ABC420 (-ShouldShow@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69ABD3FB (-_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4 (-_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHI.c)
 */

int __thiscall CBrowseForFolder::_ShouldShow(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4,
        int a5)
{
  int result; // eax
  int v7; // ecx

  result = CBrowseForFolder::_DoesMatchFilter(this, a2, this, (const ITEMIDLIST *)a4, a5);
  if ( !result )
  {
    v7 = *((_DWORD *)this + 12);
    if ( v7 )
      return (*(int (__thiscall **)(_DWORD, int, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMID_CHILD *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               a2,
               a3,
               a4);
  }
  return result;
}
