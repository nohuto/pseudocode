/*
 * XREFs of sub_18001FD4C @ 0x18001FD4C
 * Callers:
 *     sub_180023BD4 @ 0x180023BD4 (sub_180023BD4.c)
 *     sub_180024FA0 @ 0x180024FA0 (sub_180024FA0.c)
 *     sub_18048EF10 @ 0x18048EF10 (sub_18048EF10.c)
 *     sub_18048FC34 @ 0x18048FC34 (sub_18048FC34.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 *     sub_180530C24 @ 0x180530C24 (sub_180530C24.c)
 * Callees:
 *     sub_18001FD70 @ 0x18001FD70 (sub_18001FD70.c)
 */

__int64 sub_18001FD4C()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = sub_18001FD70();
  result = 0LL;
  if ( v0 )
    return *(_QWORD *)v0;
  return result;
}
