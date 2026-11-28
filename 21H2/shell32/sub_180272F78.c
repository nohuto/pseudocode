/*
 * XREFs of sub_180272F78 @ 0x180272F78
 * Callers:
 *     sub_180274EC4 @ 0x180274EC4 (sub_180274EC4.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180272F78(LPARAM lParam, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND WindowW; // rax

  v2 = a2;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( WindowW )
    LODWORD(WindowW) = SendNotifyMessageW(WindowW, 0x57Au, v2, lParam);
  return (int)WindowW;
}
