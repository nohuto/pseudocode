/*
 * XREFs of sub_1805A4104 @ 0x1805A4104
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1805A0B64 @ 0x1805A0B64 (sub_1805A0B64.c)
 */

__int64 __fastcall sub_1805A4104(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1805A0B64((_QWORD **)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
