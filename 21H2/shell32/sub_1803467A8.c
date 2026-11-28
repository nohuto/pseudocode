/*
 * XREFs of sub_1803467A8 @ 0x1803467A8
 * Callers:
 *     sub_180344DD0 @ 0x180344DD0 (sub_180344DD0.c)
 *     sub_18049D190 @ 0x18049D190 (sub_18049D190.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1803467A8(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  UINT i; // edx
  HWND result; // rax
  HWND v9; // rbx

  for ( i = 5; ; i = 2 )
  {
    result = GetWindow(a1, i);
    v9 = result;
    if ( !result )
      break;
    SendMessageW(result, a2, a3, a4);
    a1 = v9;
  }
  return result;
}
