/*
 * XREFs of wcscmp_0 @ 0x1802B2473
 * Callers:
 *     WriteFilesByPathToZip @ 0x18024EF14 (WriteFilesByPathToZip.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
