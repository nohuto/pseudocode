/*
 * XREFs of bsearch @ 0x180115128
 * Callers:
 *     DownLevelGetParentLanguageName @ 0x18054787C (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x180547954 (DownLevelLangIDToLanguageName.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl bsearch(
        const void *Key,
        const void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  return _o_bsearch(Key, Base, NumOfElements, SizeOfElements, CompareFunction);
}
