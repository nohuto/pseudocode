/*
 * XREFs of sub_180570410 @ 0x180570410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

_QWORD *__fastcall sub_180570410(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = sub_1800B8AC0(0x28uLL);
  if ( result )
  {
    result[4] = 0LL;
    *result = &off_1805CFA70;
    *((_DWORD *)result + 2) = 1;
    result[3] = a2;
  }
  return result;
}
