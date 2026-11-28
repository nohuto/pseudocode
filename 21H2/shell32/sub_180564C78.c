/*
 * XREFs of sub_180564C78 @ 0x180564C78
 * Callers:
 *     sub_180564CC4 @ 0x180564CC4 (sub_180564CC4.c)
 * Callees:
 *     sub_180059EC4 @ 0x180059EC4 (sub_180059EC4.c)
 */

void __fastcall sub_180564C78(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 368) & 0x60) == 0x20 )
  {
    sub_180059EC4(a1 + 184, *(HWND *)(a1 + 240), *(ITEMIDLIST **)(a1 + 208), *(_DWORD *)(a1 + 296));
    *(_DWORD *)(a1 + 368) |= 0x40u;
  }
}
