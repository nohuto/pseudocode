/*
 * XREFs of ?_IsSystemThumbnailProperty@CObservableItem@@AAE_NPBG@Z @ 0x69BCDA91
 * Callers:
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ @ 0x69BCDD86 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CObservableItem::_IsSystemThumbnailProperty(
        CObservableItem *this,
        const unsigned __int16 *lpStringSource)
{
  return FindStringOrdinal(0x100000u, lpStringSource, -1, L"System_Thumbnail", -1, 1) == 0;
}
