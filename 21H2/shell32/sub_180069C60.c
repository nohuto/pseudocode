/*
 * XREFs of sub_180069C60 @ 0x180069C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804536C4 @ 0x1804536C4 (sub_1804536C4.c)
 */

__int64 __fastcall sub_180069C60(__int64 a1, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(*(HWND *)(a1 + 800), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)sub_1804536C4(v3) )
      SetFocus(v3);
  }
  return 0LL;
}
