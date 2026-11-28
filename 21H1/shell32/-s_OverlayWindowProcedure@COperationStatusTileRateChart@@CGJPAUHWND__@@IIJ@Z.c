/*
 * XREFs of ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CGJPAUHWND__@@IIJ@Z @ 0x69B2D490
 * Callers:
 *     <none>
 * Callees:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z @ 0x69B2857D (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z.c)
 */

int __stdcall COperationStatusTileRateChart::s_OverlayWindowProcedure(HWND hWnd, UINT Msg, WPARAM wParam)
{
  COperationStatusTileRateChart *v3; // edi
  int v4; // ecx
  char v5; // al
  COperationStatusTileRateChart *WindowLongW; // eax
  LPARAM v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  if ( Msg == 129 )
  {
    v3 = (COperationStatusTileRateChart *)*(_DWORD *)HIDWORD(wParam);
    if ( !*(_DWORD *)HIDWORD(wParam) )
      return DefWindowProcW(hWnd, Msg, wParam, v8);
    SetWindowLongW(hWnd, -21, *(_DWORD *)HIDWORD(wParam));
    v5 = COperationStatusTileRateChart::_OverlayWindowProcedure(v3, hWnd, 0x81u, (HDC)wParam, v4, &v9);
  }
  else
  {
    WindowLongW = (COperationStatusTileRateChart *)GetWindowLongW(hWnd, -21);
    v5 = COperationStatusTileRateChart::_OverlayWindowProcedure(WindowLongW, hWnd, Msg, (HDC)wParam, (int)&v9, &v9);
  }
  if ( !v5 )
    return DefWindowProcW(hWnd, Msg, wParam, v8);
  return v9;
}
