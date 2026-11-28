/*
 * XREFs of ?s_ListViewWndProc@CAutoComplete@@KGJPAUHWND__@@IIJ@Z @ 0x698E0760
 * Callers:
 *     <none>
 * Callees:
 *     ?_ListViewWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698E0792 (-_ListViewWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 */

int __stdcall CAutoComplete::s_ListViewWndProc(HWND hWnd, unsigned int a2, WPARAM a3, LPARAM a4)
{
  CAutoComplete *PropW; // eax

  PropW = (CAutoComplete *)GetPropW(hWnd, L"CAutoComplete_This");
  if ( PropW )
    return CAutoComplete::_ListViewWndProc(PropW, a2, a3, SHIDWORD(a3));
  else
    return DefWindowProcW(hWnd, a2, a3, a4);
}
