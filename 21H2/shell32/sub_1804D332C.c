/*
 * XREFs of sub_1804D332C @ 0x1804D332C
 * Callers:
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 *     sub_1804D2BE8 @ 0x1804D2BE8 (sub_1804D2BE8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804D332C(__int64 a1, HWND a2, HWND a3)
{
  HWND Window; // rsi
  HWND v6; // rbx
  bool result; // al

  Window = GetWindow(a2, 5u);
  if ( Window )
  {
    do
    {
      v6 = GetWindow(Window, 2u);
      SetParent(Window, a3);
      Window = v6;
    }
    while ( v6 );
  }
  SetWindowPos(*(HWND *)(a1 + 144), (HWND)1, 0, 0, 0, 0, 0x13u);
  result = a3 == *(HWND *)(a1 + 240);
  *(_BYTE *)(a1 + 237) = result;
  return result;
}
