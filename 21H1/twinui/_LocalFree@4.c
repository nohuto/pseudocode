/*
 * XREFs of _LocalFree@4 @ 0x10127CEF
 * Callers:
 *     ?Reset@ShStrW@@QAEXXZ @ 0x103CEDEC (-Reset@ShStrW@@QAEXXZ.c)
 *     ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB (-GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z @ 0x103CF0F0 (-SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  return __imp__LocalFree@4(hMem);
}
