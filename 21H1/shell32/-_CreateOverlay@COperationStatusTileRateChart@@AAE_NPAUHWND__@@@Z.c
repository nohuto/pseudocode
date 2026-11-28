/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AAE_NPAUHWND__@@@Z @ 0x69B23822
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2BA2A (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ.c)
 */

char __thiscall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  char v3; // bl
  DirectUI::Element *v4; // ecx
  int Width; // eax
  DirectUI::Element *v6; // ecx
  int WindowIndirect; // eax
  size_t v9; // [esp-4h] [ebp-88h]
  WNDCLASSEXW v10; // [esp+10h] [ebp-74h] BYREF
  _DWORD v11[15]; // [esp+40h] [ebp-44h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 354) )
  {
    LODWORD(v9) = 48;
    memset(&v10, 0, v9);
    v10.cbSize = 48;
    v10.hInstance = g_hinst;
    v10.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v10.cbWndExtra = 4;
    v10.hbrBackground = (HBRUSH)GetStockObject(5);
    v10.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v10);
    v4 = (DirectUI::Element *)*((_DWORD *)this + 1);
    v11[0] = 60;
    v11[1] = L"RateChartOverlayWindow";
    v11[2] = &pszSubIdList;
    v11[3] = 1342177280;
    v11[4] = 524320;
    v11[5] = 0;
    v11[6] = 0;
    Width = DirectUI::Element::GetWidth(v4);
    v6 = (DirectUI::Element *)*((_DWORD *)this + 1);
    v11[7] = Width;
    v11[8] = DirectUI::Element::GetHeight(v6);
    v11[9] = *((_DWORD *)this + 3);
    v11[11] = g_hinst;
    v11[10] = 0;
    v11[12] = this;
    v11[13] = 167772168;
    v11[14] = 0;
    WindowIndirect = CreateWindowIndirect(v11);
    *((_DWORD *)this + 354) = WindowIndirect;
    if ( WindowIndirect )
    {
      if ( !*((_BYTE *)this + 16) || !IsIconic(hWnd) || SetWindowPos(*((HWND *)this + 354), 0, 0, 0, 0, 0, 0x15u) )
      {
        COperationStatusTileRateChart::_UpdateProgressThemeState(this);
        return SetLayeredWindowAttributes(*((HWND *)this + 354), 0, 0xFFu, 2u);
      }
    }
  }
  return v3;
}
