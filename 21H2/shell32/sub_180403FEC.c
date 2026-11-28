/*
 * XREFs of sub_180403FEC @ 0x180403FEC
 * Callers:
 *     sub_180402AF0 @ 0x180402AF0 (sub_180402AF0.c)
 *     sub_1804042F0 @ 0x1804042F0 (sub_1804042F0.c)
 *     sub_18040627C @ 0x18040627C (sub_18040627C.c)
 *     sub_180407180 @ 0x180407180 (sub_180407180.c)
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 *     sub_1804077F4 @ 0x1804077F4 (sub_1804077F4.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1803FF110 @ 0x1803FF110 (sub_1803FF110.c)
 */

__int64 __fastcall sub_180403FEC(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1803FF110((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
