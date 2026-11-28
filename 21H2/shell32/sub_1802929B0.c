/*
 * XREFs of sub_1802929B0 @ 0x1802929B0
 * Callers:
 *     sub_1802925F0 @ 0x1802925F0 (sub_1802925F0.c)
 *     sub_1802950F0 @ 0x1802950F0 (sub_1802950F0.c)
 *     sub_180359450 @ 0x180359450 (sub_180359450.c)
 *     sub_1804C283C @ 0x1804C283C (sub_1804C283C.c)
 *     sub_1804CC870 @ 0x1804CC870 (sub_1804CC870.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_1802929B0(__int64 a1)
{
  const WCHAR *result; // rax

  if ( *(_WORD *)a1 == 31 )
    return *(const WCHAR **)(a1 + 8);
  result = &pszStart;
  if ( *(_QWORD *)(a1 + 8) )
    return *(const WCHAR **)(a1 + 8);
  return result;
}
