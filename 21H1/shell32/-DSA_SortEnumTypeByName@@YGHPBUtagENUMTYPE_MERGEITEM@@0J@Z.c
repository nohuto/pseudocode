/*
 * XREFs of ?DSA_SortEnumTypeByName@@YGHPBUtagENUMTYPE_MERGEITEM@@0J@Z @ 0x69A80F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DSA_SortEnumTypeByName(LPCWSTR *p1, LPCWSTR *p2, LPARAM lParam)
{
  return lstrcmpiW(*p1, *p2);
}
