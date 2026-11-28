/*
 * XREFs of sub_1803C0160 @ 0x1803C0160
 * Callers:
 *     sub_1803C000C @ 0x1803C000C (sub_1803C000C.c)
 *     sub_1803C1380 @ 0x1803C1380 (sub_1803C1380.c)
 * Callees:
 *     sub_1803C00F8 @ 0x1803C00F8 (sub_1803C00F8.c)
 */

bool __fastcall sub_1803C0160(char a1)
{
  bool result; // al

  if ( (a1 & 4) != 0 )
    return 1;
  result = 0;
  if ( (a1 & 3) != 0 )
    return sub_1803C00F8();
  return result;
}
