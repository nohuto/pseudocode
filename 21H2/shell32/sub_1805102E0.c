/*
 * XREFs of sub_1805102E0 @ 0x1805102E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1805102E0(const FILETIME *a1, const FILETIME *a2)
{
  return CompareFileTime(a1 + 1, a2 + 1);
}
