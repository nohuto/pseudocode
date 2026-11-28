/*
 * XREFs of ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CGXPBGP6GJPAUHWND__@@IIJ@Z@Z @ 0x101CD880
 * Callers:
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD26D (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __cdecl CAutoPlayHandlerChooser::_RegisterFrameClassName()
{
  WNDCLASSW WndClass; // [esp+0h] [ebp-28h] BYREF

  WndClass.style = 3;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  memset(&WndClass.hIcon, 0, 16);
  WndClass.lpfnWndProc = (WNDPROC)CAutoPlayHandlerChooser::FrameWndProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.lpszClassName = L"AutoplayHandlerChooser";
  RegisterClassW(&WndClass);
}
