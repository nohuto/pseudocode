/*
 * XREFs of ?_Hide@CScreenshotVisualization@@CGJPAUHWND__@@@Z @ 0x103FBE8A
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CGJPAUHWND__@@IIJ@Z @ 0x103FC780 (-s_OverlayProc@CScreenshotVisualization@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_ShowWindow@CScreenshotVisualization@@CGJPAUHWND__@@_N@Z @ 0x103FC542 (-_ShowWindow@CScreenshotVisualization@@CGJPAUHWND__@@_N@Z.c)
 */

int __thiscall CScreenshotVisualization::_Hide(HWND this)
{
  signed int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  HWND v6; // [esp+0h] [ebp-8h]
  void (__cdecl *v7)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-8h]
  bool v8; // [esp+4h] [ebp-4h]

  v2 = CScreenshotVisualization::_ShowWindow(v6, v8);
  if ( v2 >= 0 )
  {
    v2 = 0;
    if ( !(unsigned int)SetTimer(this, 0x3E800000065uLL, 0, v7) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        return -2147467259;
    }
  }
  return v2;
}
