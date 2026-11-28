/*
 * XREFs of sub_18058DF20 @ 0x18058DF20
 * Callers:
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_18058DF20(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_18001757C((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
