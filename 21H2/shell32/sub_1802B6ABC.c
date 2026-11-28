/*
 * XREFs of sub_1802B6ABC @ 0x1802B6ABC
 * Callers:
 *     sub_1802B6810 @ 0x1802B6810 (sub_1802B6810.c)
 *     sub_1802B6C40 @ 0x1802B6C40 (sub_1802B6C40.c)
 *     sub_1802B7240 @ 0x1802B7240 (sub_1802B7240.c)
 *     sub_1803FF5F0 @ 0x1803FF5F0 (sub_1803FF5F0.c)
 *     sub_1804002C0 @ 0x1804002C0 (sub_1804002C0.c)
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_180400AF0 @ 0x180400AF0 (sub_180400AF0.c)
 *     sub_180400B10 @ 0x180400B10 (sub_180400B10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B6ABC(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  if ( (int)a1 < 0 )
    RoOriginateError(a1, 0LL);
  return v1;
}
