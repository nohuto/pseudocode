/*
 * XREFs of ?ShouldShow@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69ABC420
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69ABE72E (-_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H.c)
 */

int __stdcall CBrowseForFolder::ShouldShow(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4)
{
  return CBrowseForFolder::_ShouldShow(this, a2, a3, a4, 0);
}
