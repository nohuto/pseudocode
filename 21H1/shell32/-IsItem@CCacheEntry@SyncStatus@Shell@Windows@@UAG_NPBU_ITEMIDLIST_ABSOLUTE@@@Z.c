/*
 * XREFs of ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D4830
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

bool __stdcall Windows::Shell::SyncStatus::CCacheEntry::IsItem(LPCITEMIDLIST *this, LPCITEMIDLIST pidl1)
{
  return ILIsEqual(pidl1, this[8]);
}
