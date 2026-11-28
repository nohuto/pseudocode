/*
 * XREFs of ?s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SGHPAUHWND__@@IIJ@Z @ 0x69CA2C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CLibraryPropHandler::s_LibraryPropPageProcForPropPage(
        HWND hWnd,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  CLibraryPropHandler *WindowLongW; // eax

  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, -21, *(_DWORD *)(a4 + 28));
    WindowLongW = *(CLibraryPropHandler **)(a4 + 28);
    *((_DWORD *)WindowLongW + 89) = hWnd;
  }
  else
  {
    WindowLongW = (CLibraryPropHandler *)GetWindowLongW(hWnd, -21);
  }
  if ( WindowLongW )
    return CLibraryPropHandler::_LibraryPropPageProc(WindowLongW, hWnd, a2, a3, a4);
  else
    return 0;
}
