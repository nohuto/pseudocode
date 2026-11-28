/*
 * XREFs of sub_1802B524C @ 0x1802B524C
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_1 @ 0x1802B5990 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_1.c)
 * Callees:
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 */

__int64 __fastcall sub_1802B524C(__int64 a1, const void *a2)
{
  unsigned int v2; // ebx
  __int64 *v4; // rdi

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 92) & 0x40) != 0 )
  {
    v4 = (__int64 *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 216) || sub_1802B4624((_QWORD *)(a1 + 216), 8) )
      return (unsigned int)sub_1802B45C8(v4, a2, 0LL);
    else
      return (unsigned int)-2147024882;
  }
  return v2;
}
