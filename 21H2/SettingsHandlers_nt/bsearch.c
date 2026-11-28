/*
 * XREFs of bsearch @ 0x18022814C
 * Callers:
 *     DownLevelLangIDToLanguageName @ 0x1801D44FC (DownLevelLangIDToLanguageName.c)
 *     DownLevelGetParentLanguageName @ 0x1801D45B8 (DownLevelGetParentLanguageName.c)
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
