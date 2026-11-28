/*
 * XREFs of ?CreateAndGiveWindowForeground@@YGJPAPAUHWND__@@@Z @ 0x69ACA6E9
 * Callers:
 *     ?PromptUser@CProximityParams@@QAEJPBG@Z @ 0x69ACC257 (-PromptUser@CProximityParams@@QAEJPBG@Z.c)
 *     ?SetDirectVolume@CAutoPlayParams@@SGJPBG@Z @ 0x69ACCBFE (-SetDirectVolume@CAutoPlayParams@@SGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CreateAndGiveWindowForeground(HWND *this)
{
  signed int v1; // esi
  HWND WindowInBand; // eax
  signed int LastError; // eax
  bool v5; // sf
  _DWORD v7[10]; // [esp+Ch] [ebp-2Ch] BYREF

  v1 = 0;
  v7[1] = DefWindowProcW;
  v7[0] = 0;
  v7[2] = 0;
  v7[3] = 0;
  v7[5] = 0;
  v7[8] = 0;
  v7[4] = &_ImageBase;
  v7[6] = LoadCursorW(0, (LPCWSTR)0x7F00);
  v7[7] = 16;
  v7[9] = L"AutoPlayIntermediateWindow";
  SHRegisterClassW(v7);
  WindowInBand = (HWND)CreateWindowInBand(0, L"AutoPlayIntermediateWindow", 0, 0, 0, 0, 0, 0, 0, 0, &_ImageBase, 0, 4);
  *this = WindowInBand;
  if ( WindowInBand )
    goto LABEL_6;
  LastError = GetLastError();
  v1 = LastError;
  v5 = LastError < 0;
  if ( LastError > 0 )
  {
    v1 = (unsigned __int16)LastError | 0x80070000;
    v5 = 1;
  }
  if ( !v5 )
    return -2147467259;
LABEL_6:
  if ( v1 >= 0 )
    SetForegroundWindow(*this);
  return v1;
}
