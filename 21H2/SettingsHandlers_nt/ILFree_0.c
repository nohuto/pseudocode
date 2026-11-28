/*
 * XREFs of ILFree_0 @ 0x1802294FE
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1801BB120 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801BC52C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1801BC738 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree_0(LPITEMIDLIST pidl)
{
  ILFree(pidl);
}
