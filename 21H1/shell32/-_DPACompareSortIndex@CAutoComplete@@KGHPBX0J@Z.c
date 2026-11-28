/*
 * XREFs of ?_DPACompareSortIndex@CAutoComplete@@KGHPBX0J@Z @ 0x69BA1600
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareSortingIndex@CACString@@QBEHABV1@@Z @ 0x69C55189 (-CompareSortingIndex@CACString@@QBEHABV1@@Z.c)
 */

int __stdcall CAutoComplete::_DPACompareSortIndex(CACString *p1, const struct CACString *p2, LPARAM lParam)
{
  return CACString::CompareSortingIndex(p1, p2);
}
