/*
 * XREFs of _bsearch @ 0x6997CDA4
 * Callers:
 *     _DownLevelGetParentLanguageName@16 @ 0x69CC4AA4 (_DownLevelGetParentLanguageName@16.c)
 *     _DownLevelLangIDToLanguageName@16 @ 0x69CC4B2C (_DownLevelLangIDToLanguageName@16.c)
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
  return _bsearch(Key, Base, NumOfElements, SizeOfElements, CompareFunction);
}
