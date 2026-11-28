/*
 * XREFs of ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD26D
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 * Callees:
 *     ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CGXPBGP6GJPAUHWND__@@IIJ@Z@Z @ 0x101CD880 (-_RegisterFrameClassName@CAutoPlayHandlerChooser@@CGXPBGP6GJPAUHWND__@@IIJ@Z@Z.c)
 */

unsigned int __thiscall CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(_DWORD *dwNewLong)
{
  signed int v2; // esi
  HWND Window; // eax
  signed int LastError; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]
  int (__stdcall *v7)(HWND, unsigned int, unsigned int, int); // [esp+4h] [ebp-4h]

  v2 = 0;
  if ( !dwNewLong[43] )
  {
    CAutoPlayHandlerChooser::_RegisterFrameClassName(v6, v7);
    Window = CreateWindowExW(0, L"AutoplayHandlerChooser", 0, 0, 0, 0, 0, 0, HWND_MESSAGE, 0, (HINSTANCE)&_ImageBase, 0);
    dwNewLong[43] = Window;
    if ( Window )
    {
      SetWindowLongW(Window, -21, (LONG)dwNewLong);
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return v2;
}
