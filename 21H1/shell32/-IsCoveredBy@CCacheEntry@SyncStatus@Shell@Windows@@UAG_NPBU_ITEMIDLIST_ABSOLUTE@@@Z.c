/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CFBCF0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

char __stdcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, LPCITEMIDLIST pidl1)
{
  char v2; // bl

  if ( ILIsEqual(pidl1, this[8]) )
    return 1;
  v2 = 0;
  if ( ILIsParent(pidl1, this[8], 0) )
    return 1;
  return v2;
}
