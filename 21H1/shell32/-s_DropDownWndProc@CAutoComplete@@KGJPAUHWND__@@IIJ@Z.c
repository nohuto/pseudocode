/*
 * XREFs of ?s_DropDownWndProc@CAutoComplete@@KGJPAUHWND__@@IIJ@Z @ 0x698BD2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 */

int __stdcall CAutoComplete::s_DropDownWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  CAutoComplete *v3; // esi
  __int16 WindowLongW; // ax
  HWND v6; // [esp-8h] [ebp-14h]
  LPARAM v7; // [esp+0h] [ebp-Ch]

  if ( Msg == 129 )
  {
    v3 = (CAutoComplete *)*(_DWORD *)HIDWORD(wParam);
    SetWindowLongW(hWnd, -21, *(_DWORD *)HIDWORD(wParam));
    v6 = (HWND)*((_DWORD *)v3 + 271);
    *((_DWORD *)v3 + 293) = hWnd;
    WindowLongW = GetWindowLongW(v6, -20);
    SHSetWindowBits(hWnd, -20, 0x400000, (((WindowLongW & 0x2000) != 0) ^ (*((_DWORD *)v3 + 290) >> 6) & 1) << 22);
  }
  else
  {
    v3 = (CAutoComplete *)GetWindowLongW(hWnd, -21);
  }
  if ( v3 && *((HWND *)v3 + 293) == hWnd )
    return CAutoComplete::_DropDownWndProc(v3, Msg, wParam, SHIDWORD(wParam));
  else
    return DefWindowProcW(hWnd, Msg, wParam, v7);
}
