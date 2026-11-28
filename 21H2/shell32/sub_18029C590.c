/*
 * XREFs of sub_18029C590 @ 0x18029C590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_18029C590(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx
  __int64 result; // rax

  v2 = *(char **)(a1 + 176);
  result = 2147500037LL;
  if ( v2 )
    return sub_1800358A8(v2, a2);
  return result;
}
