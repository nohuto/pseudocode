/*
 * XREFs of sub_1803AAD30 @ 0x1803AAD30
 * Callers:
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 *     sub_1803ACADC @ 0x1803ACADC (sub_1803ACADC.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1803AAD30(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  if ( v2 )
    return sub_180049680(*(int **)(v2 + 16), a2);
  return result;
}
