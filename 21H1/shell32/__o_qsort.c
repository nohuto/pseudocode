/*
 * XREFs of __o_qsort @ 0x6997CDB6
 * Callers:
 *     ?_Sort@CStackComposer@@AAEHXZ @ 0x69CB135F (-_Sort@CStackComposer@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl _o_qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  _qsort(Base, NumOfElements, SizeOfElements, CompareFunction);
}
