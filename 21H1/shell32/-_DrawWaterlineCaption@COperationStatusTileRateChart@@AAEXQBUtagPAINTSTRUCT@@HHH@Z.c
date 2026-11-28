/*
 * XREFs of ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B2472D
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2464D (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     _SHExtTextOutW@32 @ 0x69CB0769 (_SHExtTextOutW@32.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawWaterlineCaption(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int y)
{
  int v6; // ebx
  int v7; // ecx
  COLORREF color; // [esp+4h] [ebp-Ch]
  UINT align; // [esp+8h] [ebp-8h]
  HGDIOBJ h; // [esp+Ch] [ebp-4h]

  if ( *((_WORD *)this + 720) )
  {
    if ( *((_BYTE *)this + 40) )
    {
      v6 = SetBkMode(a2->hdc, 1);
      if ( v6 )
      {
        color = SetTextColor(a2->hdc, *((_DWORD *)this + 42));
        if ( color != -1 )
        {
          align = SetTextAlign(a2->hdc, 0xAu);
          if ( align != -1 )
          {
            h = SelectObject(a2->hdc, *((HGDIOBJ *)this + 5));
            if ( h )
            {
              SHExtTextOutW(a2->hdc, a3 + a4, y, 0, 0, (LPCWSTR)this + 720, *((_DWORD *)this + 490), v7);
              SelectObject(a2->hdc, h);
            }
            SetTextAlign(a2->hdc, align);
          }
          SetTextColor(a2->hdc, color);
        }
        SetBkMode(a2->hdc, v6);
      }
    }
  }
}
