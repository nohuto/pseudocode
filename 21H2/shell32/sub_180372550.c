/*
 * XREFs of sub_180372550 @ 0x180372550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_180372550(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
    return sub_1800358A8(*(char **)(a1 + 40), a2);
  return result;
}
