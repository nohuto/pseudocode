/*
 * XREFs of ?s_WndProc@CControlPanelCategoryModuleInner@@CGJPAUHWND__@@IIJ@Z @ 0x698F6F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF0FD5 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

LRESULT __stdcall CControlPanelCategoryModuleInner::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM a4)
{
  LONG WindowLongW; // esi
  HWND v6; // [esp-8h] [ebp-10h]
  _BYTE v7[12]; // [esp-4h] [ebp-Ch]

  WindowLongW = GetWindowLongW(hWnd, 0);
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, a4);
  if ( Msg == 275 )
  {
    if ( (_DWORD)wParam == 256 )
    {
      *(_DWORD *)v7 = 256;
      KillTimer(*(HWND *)(WindowLongW + 240), *(UINT_PTR *)v7);
      *(_BYTE *)(WindowLongW + 244) = 0;
    }
    else if ( (_DWORD)wParam == 257 )
    {
      CControlPanelCategoryModuleInner::_ExecuteApplet(
        (CControlPanelCategoryModuleInner *)WindowLongW,
        *(const struct _ITEMIDLIST_ABSOLUTE **)(WindowLongW + 248));
      CoTaskMemFree(*(LPVOID *)(WindowLongW + 248));
      *(_DWORD *)v7 = 257;
      v6 = *(HWND *)(WindowLongW + 240);
      *(_DWORD *)(WindowLongW + 248) = 0;
      *(_BYTE *)(WindowLongW + 244) = 0;
      KillTimer(v6, *(UINT_PTR *)v7);
    }
  }
  return DefWindowProcW((HWND)*(_DWORD *)(WindowLongW + 240), Msg, wParam, *(LPARAM *)&v7[4]);
}
