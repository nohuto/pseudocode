/*
 * XREFs of sub_180101AFC @ 0x180101AFC
 * Callers:
 *     sub_180101670 @ 0x180101670 (sub_180101670.c)
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     <none>
 */

LPPAINTSTRUCT __fastcall sub_180101AFC(LPPAINTSTRUCT lpPaint, HWND hWnd, HDC hdc)
{
  BOOL v3; // edi

  v3 = 0;
  lpPaint[1].hdc = (HDC)hWnd;
  if ( hdc )
  {
    lpPaint->hdc = hdc;
    if ( !GetClipBox(hdc, &lpPaint->rcPaint) )
      SetRectEmpty(&lpPaint->rcPaint);
  }
  else
  {
    BeginPaint(hWnd, lpPaint);
    v3 = 1;
  }
  lpPaint->fRestore = v3;
  return lpPaint;
}
