/*
 * XREFs of _SHInvokePrinterCommandA@20 @ 0x69A36600
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 */

BOOL __stdcall SHInvokePrinterCommandA(HWND hwnd, UINT uAction, LPCSTR lpBuf1, LPCSTR lpBuf2, BOOL fModal)
{
  WCHAR *v5; // esi
  WCHAR *v6; // edi
  WCHAR v8[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR WideCharStr[260]; // [esp+218h] [ebp-20Ch] BYREF

  v5 = 0;
  v6 = 0;
  if ( lpBuf1 )
  {
    if ( MultiByteToWideChar(0, 0, lpBuf1, -1, WideCharStr, 260) <= 0 )
      return (BOOL)v5;
    v6 = WideCharStr;
  }
  if ( !lpBuf2 )
    return SHInvokePrinterCommandW(hwnd, uAction, v6, v5, fModal);
  if ( MultiByteToWideChar(0, 0, lpBuf2, -1, v8, 260) > 0 )
  {
    v5 = v8;
    return SHInvokePrinterCommandW(hwnd, uAction, v6, v5, fModal);
  }
  return (BOOL)v5;
}
