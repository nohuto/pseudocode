/*
 * XREFs of ?_ReplaceListViewWithString@CSummaryPage@@AAEXH@Z @ 0x69B417F1
 * Callers:
 *     ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E (-_PropertiesToUI@CSummaryPage@@AAEJXZ.c)
 * Callees:
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSummaryPage::_ReplaceListViewWithString(HWND *this, UINT uID)
{
  HWND Window; // esi
  unsigned int v4; // eax
  LPARAM v5; // [esp+0h] [ebp-22Ch]
  LPARAM v6; // [esp+0h] [ebp-22Ch]
  tagRECT Rect; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR Buffer[258]; // [esp+20h] [ebp-20Ch] BYREF

  LoadStringW(g_hinst, uID, Buffer, 255);
  ShowWindow(this[12], 0);
  GetWindowRect(this[12], &Rect);
  MapWindowPoints(0, this[11], (LPPOINT)&Rect, 2u);
  Window = SHFusionCreateWindow(
             L"Static",
             Buffer,
             0x50000000u,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             this[11],
             (HMENU)0xFFFFFFFF,
             g_hinst,
             0);
  v4 = SendMessageW(this[11], 0x31u, 0LL, v5);
  SendMessageW(Window, 0x30u, v4, v6);
}
