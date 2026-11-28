/*
 * XREFs of sub_180570090 @ 0x180570090
 * Callers:
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180570270 @ 0x180570270 (sub_180570270.c)
 *     sub_180571670 @ 0x180571670 (sub_180571670.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180572670 @ 0x180572670 (sub_180572670.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_1805618A0 @ 0x1805618A0 (sub_1805618A0.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 */

void __fastcall sub_180570090(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdi

  if ( (*(_BYTE *)(a1 + 496) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 416);
    if ( (*(_DWORD *)(v2 + 336) & 0x200000) == 0 && *(_DWORD *)(a1 + 436) == -1 )
    {
      if ( (*(_DWORD *)(a1 + 424) & 0x10000000) == 0 || *(_QWORD *)(v2 + 216) == *(_QWORD *)(v2 + 224) )
        v3 = SendMessageW(*(HWND *)(a1 + 240), 0x418u, 0LL, 0LL);
      else
        v3 = 0;
      v4 = sub_1805618A0(a1, (__int64 *)1, v3, 0LL);
      v5 = v4;
      if ( v4 )
      {
        if ( (*(_BYTE *)(v4 + 12) & 8) != 0 )
          *(_DWORD *)(a1 + 496) |= 0x10u;
        *(_DWORD *)(a1 + 436) = sub_180569B90(*(HWND *)(a1 + 240), v3);
        sub_180561620(v5);
      }
    }
  }
  else if ( *(_QWORD *)(a1 + 552) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
