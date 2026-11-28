/*
 * XREFs of ?ExchangeWindowPos@@YGXPAUHWND__@@0@Z @ 0x69AA31DB
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     _SHMapWindowRects@16 @ 0x69915B9F (_SHMapWindowRects@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall ExchangeWindowPos(HWND a1, HWND a2)
{
  HWND Parent; // esi
  tagRECT Rect; // [esp+Ch] [ebp-24h] BYREF
  tagRECT v6; // [esp+1Ch] [ebp-14h] BYREF

  Parent = GetParent(a1);
  GetWindowRect(a1, &Rect);
  GetWindowRect(a2, &v6);
  SHMapWindowRects(0, Parent, (LPPOINT)&Rect, 2);
  SetWindowPos(a1, 0, v6.left, v6.top, 0, 0, 5u);
  SetWindowPos(a2, 0, Rect.left, Rect.top, 0, 0, 5u);
}
