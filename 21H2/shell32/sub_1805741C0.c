/*
 * XREFs of sub_1805741C0 @ 0x1805741C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 *     sub_18004F6A0 @ 0x18004F6A0 (sub_18004F6A0.c)
 *     sub_180564CC4 @ 0x180564CC4 (sub_180564CC4.c)
 *     sub_180570860 @ 0x180570860 (sub_180570860.c)
 */

void __fastcall sub_1805741C0(__int64 a1, int a2, int a3)
{
  sub_18004F6A0(a1, a2);
  *(_DWORD *)(a1 - 8) &= ~2u;
  *(_DWORD *)(a1 - 8) |= 2 * (a2 & 1);
  if ( a2 )
  {
    *(_DWORD *)(a1 + 120) &= ~0x40u;
    sub_180564CC4(a1 - 376);
    if ( (*(_BYTE *)(a1 - 8) & 4) != 0 )
      sub_18004E858((__int64 *)a1);
    *(_DWORD *)(a1 + 200) = a3;
    sub_180570860(a1 - 376);
  }
  else
  {
    KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
  }
}
