/*
 * XREFs of ?GetItem@CCacheEntry@SyncStatus@Shell@Windows@@UAGPBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x69974320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_ABSOLUTE *__stdcall Windows::Shell::SyncStatus::CCacheEntry::GetItem(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  return (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)this + 8);
}
