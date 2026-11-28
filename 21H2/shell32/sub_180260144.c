/*
 * XREFs of sub_180260144 @ 0x180260144
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_18025F620 @ 0x18025F620 (sub_18025F620.c)
 */

__int64 __fastcall sub_180260144(HWND a1, LPARAM a2)
{
  unsigned int v2; // ebx
  HWND v3; // rax
  HWND LastActivePopup; // rax
  HWND v5; // rdi

  v2 = 0;
  v3 = (HWND)sub_18025F620(a1, a2);
  if ( v3 )
  {
    LastActivePopup = GetLastActivePopup(v3);
    v5 = LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        if ( IsIconic(v5) )
          ShowWindow(v5, 9);
        else
          SetForegroundWindow(v5);
        return 1;
      }
    }
  }
  return v2;
}
