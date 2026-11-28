/*
 * XREFs of ?_DrawOverlayFrame@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23EC3
 * Callers:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B23E7C (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawOverlayFrame(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  HWND v6; // [esp+0h] [ebp-40h]
  HWND v7; // [esp+0h] [ebp-40h]
  tagRECT v8; // [esp+Ch] [ebp-34h] BYREF
  tagRECT rc; // [esp+1Ch] [ebp-24h] BYREF
  tagRECT rcDst; // [esp+2Ch] [ebp-14h] BYREF

  rc.bottom = a5;
  rc.top = 0;
  rc.left = 0;
  rc.right = a4 - (IsHighDPI(v6) != 0);
  if ( OffsetRect(&rc, a3, 0) )
  {
    if ( CopyRect(&rcDst, &rc) )
    {
      rcDst.top += 6;
      if ( SubtractRect(&v8, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v8, *((_DWORD *)this + 41));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.bottom;
      if ( SubtractRect(&v8, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v8, *((_DWORD *)this + 41));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      ++rcDst.left;
      if ( SubtractRect(&v8, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v8, *((_DWORD *)this + 41));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.right;
      if ( SubtractRect(&v8, &rc, &rcDst) )
      {
        SHFillRectClr(a2->hdc, &v8, *((_DWORD *)this + 41));
        if ( IsHighDPI(v7) )
        {
          if ( OffsetRect(&v8, 1, 0) )
            SHFillRectClr(a2->hdc, &v8, *((_DWORD *)this + 41));
        }
      }
    }
  }
}
