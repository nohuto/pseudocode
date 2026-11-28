/*
 * XREFs of ?_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBB247
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA7E7 (-_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_OnEraseBackground@CRatingsControl@@AAEJPAUHWND__@@PAUHDC__@@@Z @ 0x69BBAE00 (-_OnEraseBackground@CRatingsControl@@AAEJPAUHWND__@@PAUHDC__@@@Z.c)
 */

int __thiscall CRatingsControl::_OnPaint(CRatingsControl *this, HWND hWnd, unsigned int a3, unsigned int a4, int a5)
{
  CRatingsControl *v6; // ecx
  HDC hDC; // [esp+Ch] [ebp-6Ch]
  tagPAINTSTRUCT Paint; // [esp+10h] [ebp-68h] BYREF
  RECT rc; // [esp+54h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+64h] [ebp-14h] BYREF

  if ( GetUpdateRect(hWnd, 0, 0) )
  {
    hDC = BeginPaint(hWnd, &Paint);
    CRatingsControl::_OnEraseBackground(v6, hWnd, hDC);
    GetClientRect(hWnd, &Rect);
    CRatingsControl::_Draw(this, hDC, (CRatingsControl *)((char *)this + 172), &Rect, *((_DWORD *)this + 50));
    if ( *((_DWORD *)this + 47) && (*((_BYTE *)this + 216) & 1) == 0 )
    {
      rc = Rect;
      DrawFocusRect(hDC, &rc);
    }
    EndPaint(hWnd, &Paint);
  }
  return 0;
}
