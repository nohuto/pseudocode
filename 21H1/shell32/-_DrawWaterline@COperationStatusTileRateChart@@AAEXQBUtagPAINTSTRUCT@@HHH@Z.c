/*
 * XREFs of ?_DrawWaterline@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B245CE
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2464D (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawWaterline(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  HWND v6; // [esp+0h] [ebp-24h]
  tagRECT rc; // [esp+10h] [ebp-14h] BYREF

  rc.left = 2;
  rc.top = a5;
  rc.right = a4 - 1 + -(IsHighDPI(v6) != 0) - 1;
  rc.bottom = a5 + 1;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((_DWORD *)this + 42));
}
