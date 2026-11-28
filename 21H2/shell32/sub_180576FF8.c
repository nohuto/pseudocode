/*
 * XREFs of sub_180576FF8 @ 0x180576FF8
 * Callers:
 *     sub_180577254 @ 0x180577254 (sub_180577254.c)
 *     sub_1805779A8 @ 0x1805779A8 (sub_1805779A8.c)
 * Callees:
 *     sub_1805665D0 @ 0x1805665D0 (sub_1805665D0.c)
 */

_DWORD *__fastcall sub_180576FF8(_DWORD **a1)
{
  _DWORD *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (_DWORD *)sub_1805665D0(result);
  return result;
}
