/*
 * XREFs of sub_18048C3F4 @ 0x18048C3F4
 * Callers:
 *     sub_18048F208 @ 0x18048F208 (sub_18048F208.c)
 *     sub_180491D14 @ 0x180491D14 (sub_180491D14.c)
 *     sub_180493450 @ 0x180493450 (sub_180493450.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_18048C3F4(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
    v2 = a1[1];
  }
  a1[1] = v2 - 1;
  return 0LL;
}
