/*
 * XREFs of ?BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z @ 0x69C92E80
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRecycleBinIcon@@YGXXZ @ 0x698FA241 (-_UpdateRecycleBinIcon@@YGXXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CBackPropSheetPage::BackgroundDlgProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  IUnknown *v4; // esi
  LPARAM v6; // [esp+0h] [ebp-8h]

  WindowLongW = GetWindowLongW(hWnd, 8);
  v4 = (IUnknown *)WindowLongW;
  if ( Msg == 272 )
  {
    if ( HIDWORD(wParam) )
    {
      SetWindowLongW(hWnd, 8, *(_DWORD *)(HIDWORD(wParam) + 28));
      v4 = *(IUnknown **)(HIDWORD(wParam) + 28);
    }
  }
  else if ( Msg == 2 )
  {
    if ( !WindowLongW )
      return DefWindowProcW(hWnd, Msg, wParam, v6);
    if ( *(_DWORD *)(WindowLongW + 5488) )
    {
      *(_DWORD *)(WindowLongW + 5488) = 0;
      SHChangeNotify(0x8000000, 0, 0, 0);
      _UpdateRecycleBinIcon();
    }
  }
  if ( v4 )
    return CBackPropSheetPage::_BackgroundDlgProc(v4, hWnd, Msg, wParam, (LPCWSTR)HIDWORD(wParam));
  return DefWindowProcW(hWnd, Msg, wParam, v6);
}
