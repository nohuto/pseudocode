/*
 * XREFs of sub_1804BF0E0 @ 0x1804BF0E0
 * Callers:
 *     sub_1804BE364 @ 0x1804BE364 (sub_1804BE364.c)
 *     sub_1804BFF90 @ 0x1804BFF90 (sub_1804BFF90.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 */

_DWORD **__fastcall sub_1804BF0E0(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      sub_180020794((__int64 *)(*a1[1] + 8 * v2));
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v4 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
