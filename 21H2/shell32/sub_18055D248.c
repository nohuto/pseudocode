/*
 * XREFs of sub_18055D248 @ 0x18055D248
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055D248(HWND a1)
{
  HWND Window; // rax
  HWND v2; // rbx

  while ( 1 )
  {
    Window = GetWindow(a1, 4u);
    v2 = Window;
    if ( !Window )
      return 0LL;
    if ( (GetWindowLongW(Window, -20) & 8) != 0 )
      break;
    a1 = v2;
  }
  return 1LL;
}
