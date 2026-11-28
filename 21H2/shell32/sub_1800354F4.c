/*
 * XREFs of sub_1800354F4 @ 0x1800354F4
 * Callers:
 *     sub_180035020 @ 0x180035020 (sub_180035020.c)
 *     sub_1803C5F00 @ 0x1803C5F00 (sub_1803C5F00.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 */

__int64 __fastcall sub_1800354F4(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !(unsigned int)sub_180035524(a1 + 64, 1LL) )
    return (unsigned int)-2147024882;
  return v1;
}
