/*
 * XREFs of ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@PAUHDC__@@HHH@Z @ 0x69B2443B
 * Callers:
 *     ?_DrawThemeBorder@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B243C3 (-_DrawThemeBorder@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawThemeBorderSegments(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        HDC hdc,
        int a4,
        int a5,
        LONG a6)
{
  int v7; // eax
  bool v8; // bl
  unsigned int i; // esi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // [esp-4h] [ebp-70h]
  HWND v14; // [esp+0h] [ebp-6Ch]
  RECT rcSrc; // [esp+14h] [ebp-58h] BYREF
  tagRECT v16; // [esp+24h] [ebp-48h] BYREF
  tagRECT rcSrc2; // [esp+34h] [ebp-38h] BYREF
  tagRECT rcDst; // [esp+44h] [ebp-28h] BYREF
  tagRECT pRect; // [esp+54h] [ebp-18h] BYREF

  if ( *((_BYTE *)this + 1428) )
  {
    rcSrc.top = 0;
    rcSrc.bottom = a6;
    rcSrc.left = 0;
    v7 = IsHighDPI(v14);
    v13 = *((_DWORD *)this + 41);
    rcSrc.right = a5 - (v7 != 0);
    SHFillRectClr(hdc, &rcSrc, v13);
    if ( CopyRect(&rcDst, &rcSrc) )
    {
      rcDst.top += 6;
      --rcDst.bottom;
      ++rcDst.left;
      --rcDst.right;
      if ( CopyRect(&pRect, &rcDst) )
      {
        --pRect.top;
        ++pRect.bottom;
        --pRect.left;
        ++pRect.right;
        if ( DrawThemeBackground(*((HTHEME *)this + 356), hdc, 11, 2, &pRect, 0) >= 0 )
        {
          v8 = 1;
          for ( i = 0; i < 8; i += 2 )
          {
            if ( !v8 )
              break;
            v8 = 0;
            if ( CopyRect(&rcSrc2, &pRect) )
            {
              v10 = dword_69886518[i];
              if ( v10 )
              {
                v11 = v10 - 1;
                if ( v11 )
                {
                  v12 = v11 - 1;
                  if ( v12 )
                  {
                    if ( v12 == 1 )
                      rcSrc2.right += dword_6988651C[i];
                  }
                  else
                  {
                    rcSrc2.left += dword_6988651C[i];
                  }
                }
                else
                {
                  rcSrc2.bottom += dword_6988651C[i];
                }
              }
              else
              {
                rcSrc2.top += dword_6988651C[i];
              }
              if ( SubtractRect(&v16, &pRect, &rcSrc2) )
                v8 = BitBlt(
                       a2->hdc,
                       v16.left + a4,
                       v16.top,
                       v16.right - v16.left,
                       v16.bottom - v16.top,
                       hdc,
                       v16.left,
                       v16.top,
                       0xCC0020u);
            }
          }
        }
      }
    }
  }
}
