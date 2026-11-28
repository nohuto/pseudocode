/*
 * XREFs of ?_Paint@CScreenshotVisualization@@CGXPAUHWND__@@@Z @ 0x103FC01F
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CGJPAUHWND__@@IIJ@Z @ 0x103FC780 (-s_OverlayProc@CScreenshotVisualization@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CScreenshotVisualization::_Paint(HWND this)
{
  HDC v2; // ebx
  HBRUSH SolidBrush; // eax
  HBRUSH v4; // esi
  tagPAINTSTRUCT Paint; // [esp+10h] [ebp-48h] BYREF

  v2 = BeginPaint(this, &Paint);
  SolidBrush = CreateSolidBrush(0);
  v4 = SolidBrush;
  if ( SolidBrush )
    FillRect(v2, &Paint.rcPaint, SolidBrush);
  EndPaint(this, &Paint);
  if ( v4 )
    DeleteObject(v4);
}
