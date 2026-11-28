/*
 * XREFs of LocalFree_0 @ 0x1800BA9B8
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803FBAF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FBDA8 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1803FBF24 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
