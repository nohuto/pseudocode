/*
 * XREFs of sub_1803ADE30 @ 0x1803ADE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_1803ADE30(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
    return sub_1800358A8(*(char **)(a1 + 56), a2);
  return result;
}
