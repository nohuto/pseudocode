/*
 * XREFs of sub_1802C5960 @ 0x1802C5960
 * Callers:
 *     sub_1802C5E00 @ 0x1802C5E00 (sub_1802C5E00.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802C5960(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  return CompareStringEx(&pszStart, 1u, a2, -1, a3, -1, 0LL, 0LL, 0LL) == 2;
}
