/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x18032DD10
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180331474 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180338E48 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

char __fastcall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  char v2; // bl
  DirectUI::Element *v5; // rcx
  int Width; // eax
  DirectUI::Element *v7; // rcx
  __int64 WindowIndirect; // rax
  _QWORD v10[3]; // [rsp+40h] [rbp-79h] BYREF
  int v11; // [rsp+58h] [rbp-61h]
  __int64 v12; // [rsp+5Ch] [rbp-5Dh]
  int v13; // [rsp+64h] [rbp-55h]
  int v14; // [rsp+68h] [rbp-51h]
  int Height; // [rsp+6Ch] [rbp-4Dh]
  __int64 v16; // [rsp+70h] [rbp-49h]
  __int64 v17; // [rsp+78h] [rbp-41h]
  HINSTANCE v18; // [rsp+80h] [rbp-39h]
  COperationStatusTileRateChart *v19; // [rsp+88h] [rbp-31h]
  __int64 v20; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v21; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 182) )
  {
    memset_0(&v21, 0, sizeof(v21));
    v21.hInstance = g_hinst;
    v21.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v21.cbSize = 80;
    v21.cbWndExtra = 8;
    v21.hbrBackground = (HBRUSH)GetStockObject(5);
    v21.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v21);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v10[2] = &pszStart;
    v10[0] = 88LL;
    v10[1] = L"RateChartOverlayWindow";
    v11 = 1342177280;
    v12 = 524320LL;
    v13 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v14 = Width;
    v17 = 0LL;
    Height = DirectUI::Element::GetHeight(v7);
    v16 = *((_QWORD *)this + 3);
    v18 = g_hinst;
    v19 = this;
    v20 = 167772168LL;
    WindowIndirect = CreateWindowIndirect(v10);
    *((_QWORD *)this + 182) = WindowIndirect;
    if ( WindowIndirect )
    {
      if ( !*((_BYTE *)this + 32) || !IsIconic(hWnd) || SetWindowPos(*((HWND *)this + 182), 0LL, 0, 0, 0, 0, 0x15u) )
      {
        COperationStatusTileRateChart::_UpdateProgressThemeState(this);
        return SetLayeredWindowAttributes(*((HWND *)this + 182), 0, 0xFFu, 2u);
      }
    }
  }
  return v2;
}
