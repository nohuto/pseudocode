/*
 * XREFs of sub_1802A25C4 @ 0x1802A25C4
 * Callers:
 *     sub_18005A910 @ 0x18005A910 (sub_18005A910.c)
 *     sub_18032E4F8 @ 0x18032E4F8 (sub_18032E4F8.c)
 *     sub_180336FB8 @ 0x180336FB8 (sub_180336FB8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_1802A25C4(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1800056F0((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
