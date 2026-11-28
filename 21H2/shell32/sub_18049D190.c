/*
 * XREFs of sub_18049D190 @ 0x18049D190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803467A8 @ 0x1803467A8 (sub_1803467A8.c)
 *     sub_1804CC260 @ 0x1804CC260 (sub_1804CC260.c)
 */

__int64 __fastcall sub_18049D190(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( a2 == 21 || a2 == 26 || a2 == 126 )
  {
    sub_1803467A8(*(HWND *)(a1 + 8), a2, a3, a4);
  }
  else
  {
    if ( a2 == 276 )
      return 1LL;
    return sub_1804CC260();
  }
  return v4;
}
