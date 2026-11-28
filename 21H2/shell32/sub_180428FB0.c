/*
 * XREFs of sub_180428FB0 @ 0x180428FB0
 * Callers:
 *     sub_180154000 @ 0x180154000 (sub_180154000.c)
 *     sub_18033C880 @ 0x18033C880 (sub_18033C880.c)
 * Callees:
 *     sub_180429098 @ 0x180429098 (sub_180429098.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 */

__int64 __fastcall sub_180428FB0(__int64 a1, WPARAM a2)
{
  HWND v4; // rcx

  if ( a2 != *(_QWORD *)(a1 + 160) )
  {
    v4 = *(HWND *)(a1 + 56);
    if ( v4 )
      SendMessageW(v4, 0x30u, a2, 0LL);
    sub_180429098(a1 - 64, a2);
    if ( (*(_BYTE *)(a1 + 140) & 2) != 0 )
      sub_180429354(a1 - 64);
  }
  return 0LL;
}
