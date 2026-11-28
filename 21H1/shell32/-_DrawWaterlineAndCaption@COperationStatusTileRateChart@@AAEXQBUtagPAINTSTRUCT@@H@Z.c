/*
 * XREFs of ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2464D
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x69B23DF0 (-_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?_DrawWaterline@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B245CE (-_DrawWaterline@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B2472D (-_DrawWaterlineCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __userpurge COperationStatusTileRateChart::_DrawWaterlineAndCaption(
        DirectUI::Element **this@<ecx>,
        int *a2@<ebx>,
        int *a3@<esi>,
        const struct tagPAINTSTRUCT *const a4,
        int a5)
{
  int Height; // ebx
  double v7; // st7
  double v8; // st7
  LONG v9; // ebx
  int Width; // esi
  int *v11; // [esp-8h] [ebp-24h]
  int *v13; // [esp-4h] [ebp-20h]
  HWND__ v14; // [esp+10h] [ebp-Ch] BYREF
  int v15; // [esp+14h] [ebp-8h] BYREF

  if ( *((double *)this + 179) > 0.0 )
  {
    Height = DirectUI::Element::GetHeight(this[1]);
    v15 = Height - 9;
    v7 = (double)(Height - 9) * *((double *)this + 179) / *((double *)this + 4);
    if ( v7 <= 0.0 )
      v8 = v7 - 0.5;
    else
      v8 = v7 + 0.5;
    v9 = Height - (int)v8 - 2;
    v14.unused = 2;
    SHLogicalToPhysicalDPI(0, &v14, a3, a2);
    Width = DirectUI::Element::GetWidth(this[1]);
    v15 = 5;
    SHLogicalToPhysicalDPI(&v15, 0, v11, v13);
    COperationStatusTileRateChart::_DrawWaterline((COperationStatusTileRateChart *)this, a4, a5, Width, v9);
    COperationStatusTileRateChart::_DrawWaterlineCaption(
      (COperationStatusTileRateChart *)this,
      a4,
      a5,
      Width - v15 - 2,
      v9 - v14.unused);
  }
}
