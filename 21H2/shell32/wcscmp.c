/*
 * XREFs of wcscmp @ 0x180153C63
 * Callers:
 *     sub_1800A54AC @ 0x1800A54AC (sub_1800A54AC.c)
 *     sub_18012D180 @ 0x18012D180 (sub_18012D180.c)
 *     sub_1801417B4 @ 0x1801417B4 (sub_1801417B4.c)
 *     sub_18020EFC4 @ 0x18020EFC4 (sub_18020EFC4.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     sub_1802411B4 @ 0x1802411B4 (sub_1802411B4.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 *     sub_1802CFBE0 @ 0x1802CFBE0 (sub_1802CFBE0.c)
 *     sub_1804D9518 @ 0x1804D9518 (sub_1804D9518.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  return __imp_wcscmp(String1, String2);
}
