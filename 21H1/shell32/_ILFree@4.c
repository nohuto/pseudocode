/*
 * XREFs of _ILFree@4 @ 0x69916C40
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99 (-_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree(LPITEMIDLIST pidl)
{
  CoTaskMemFree(pidl);
}
