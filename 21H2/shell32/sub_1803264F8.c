/*
 * XREFs of sub_1803264F8 @ 0x1803264F8
 * Callers:
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 * Callees:
 *     sub_18032F6F4 @ 0x18032F6F4 (sub_18032F6F4.c)
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_18033959C @ 0x18033959C (sub_18033959C.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 */

__int64 __fastcall sub_1803264F8(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 2021) )
  {
    sub_1803399BC(a1);
    sub_18032F6F4(a1);
    sub_18033959C(a1);
    *(_WORD *)(a1 + 2020) = 0;
    sub_180336C54(a1, 0LL);
    if ( *(_BYTE *)(a1 + 905) && (int)sub_180331050(a1 + 880, 2LL) >= 0 )
      *(_BYTE *)(a1 + 905) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
