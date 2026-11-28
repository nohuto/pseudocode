/*
 * XREFs of ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18032F0B4
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x18032E594 (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034080 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18032F008 (-_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18032F1D4 (-_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterlineAndCaption(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  int Height; // esi
  double v7; // xmm0_8
  double v8; // xmm0_8
  HWND v9; // rcx
  LONG v10; // esi
  int Width; // eax
  HWND v12; // rcx
  int v13; // ebx
  int v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-40h] BYREF

  if ( *((double *)this + 186) > 0.0 )
  {
    Height = DirectUI::Element::GetHeight(this[1]);
    v7 = (double)(Height - 9) * *((double *)this + 186) / *((double *)this + 7);
    if ( v7 <= 0.0 )
      v8 = v7 - 0.5;
    else
      v8 = v7 + 0.5;
    v9 = (HWND)this[3];
    v14 = 2;
    v10 = Height - (int)v8 - 2;
    SHLogicalToPhysicalDPI(v9, 0LL, &v14);
    Width = DirectUI::Element::GetWidth(this[1]);
    v12 = (HWND)this[3];
    v15 = 5;
    v13 = Width;
    SHLogicalToPhysicalDPI(v12, &v15, 0LL);
    COperationStatusTileRateChart::_DrawWaterline((COperationStatusTileRateChart *)this, a2, a3, v13, v10);
    COperationStatusTileRateChart::_DrawWaterlineCaption(
      (COperationStatusTileRateChart *)this,
      a2,
      a3,
      v13 - v15 - 2,
      v10 - v14);
  }
}
