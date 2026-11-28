/*
 * XREFs of ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z @ 0x69B2B23D
 * Callers:
 *     ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AAE_NQBUtagPAINTSTRUCT@@PAUHDC__@@HH@Z @ 0x69B24342 (-_DrawSnapshotFoundation@COperationStatusTileRateChart@@AAE_NQBUtagPAINTSTRUCT@@PAUHDC__@@HH@Z.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B205 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ.c)
 * Callees:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B23E7C (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_TakeChartSnapshotCore(COperationStatusTileRateChart *this, HDC hdc)
{
  HDC CompatibleDC; // edi
  int Width; // esi
  int Height; // eax
  HBITMAP CompatibleBitmap; // eax
  HBITMAP v7; // esi
  LPARAM v9; // [esp+0h] [ebp-58h]
  int v10; // [esp+10h] [ebp-48h]
  HGDIOBJ h; // [esp+14h] [ebp-44h]
  struct tagPAINTSTRUCT v12; // [esp+18h] [ebp-40h] BYREF

  v10 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    CompatibleDC = CreateCompatibleDC(hdc);
    if ( CompatibleDC )
    {
      Width = DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 1));
      Height = DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 1));
      CompatibleBitmap = CreateCompatibleBitmap(hdc, Width, Height);
      v7 = CompatibleBitmap;
      if ( CompatibleBitmap )
      {
        h = SelectObject(CompatibleDC, CompatibleBitmap);
        if ( h )
        {
          SendMessageW(*((HWND *)this + 3), 0x318u, (unsigned int)CompatibleDC | 0x400000000LL, v9);
          v12.hdc = CompatibleDC;
          COperationStatusTileRateChart::_DrawOverlayFoundation((DirectUI::Element **)this, &v12, 0);
          SelectObject(CompatibleDC, h);
          if ( *((_DWORD *)this + 492) )
            DeleteObject(*((HGDIOBJ *)this + 492));
          *((_DWORD *)this + 492) = v7;
          LOBYTE(v10) = 1;
        }
      }
      DeleteDC(CompatibleDC);
    }
  }
  return v10;
}
