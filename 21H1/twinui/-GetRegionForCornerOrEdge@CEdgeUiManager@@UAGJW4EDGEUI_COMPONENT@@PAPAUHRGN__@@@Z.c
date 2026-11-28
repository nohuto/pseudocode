/*
 * XREFs of ?GetRegionForCornerOrEdge@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@PAPAUHRGN__@@@Z @ 0x102330A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeUiManager::GetRegionForCornerOrEdge(int a1, int a2, HRGN *a3)
{
  int v3; // edi
  HRGN RectRgn; // eax
  HRGN v5; // esi
  HWND hWnd; // [esp+8h] [ebp-4h]

  v3 = -2147024809;
  *a3 = 0;
  if ( !a2 )
  {
    hWnd = (HWND)(*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 164) + 12))(
                   *(_DWORD *)(**(_DWORD **)(a1 + 164) + 12),
                   *(_DWORD *)(a1 + 164));
    if ( hWnd )
    {
      v3 = -2147024882;
      RectRgn = CreateRectRgn(0, 0, 0, 0);
      v5 = RectRgn;
      if ( RectRgn )
      {
        if ( GetWindowRgn(hWnd, RectRgn) )
        {
          *a3 = v5;
          return 0;
        }
        else
        {
          DeleteObject(v5);
        }
      }
    }
  }
  return v3;
}
