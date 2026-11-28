/*
 * XREFs of ?CreateMirroredBitmap@COperationStatusTileRateChart@@AAEPAUHBITMAP__@@PAU2@@Z @ 0x69B1CC04
 * Callers:
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1_NH@Z @ 0x69B1C338 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HBITMAP __thiscall COperationStatusTileRateChart::CreateMirroredBitmap(COperationStatusTileRateChart *this, HANDLE h)
{
  HBITMAP v2; // ebx
  HDC DC; // esi
  HDC CompatibleDC; // ebx
  HDC v5; // edi
  HGDIOBJ v7; // [esp+10h] [ebp-2Ch]
  HGDIOBJ v8; // [esp+14h] [ebp-28h]
  HBITMAP CompatibleBitmap; // [esp+18h] [ebp-24h]
  _BYTE pv[4]; // [esp+1Ch] [ebp-20h] BYREF
  int v11; // [esp+20h] [ebp-1Ch]
  int cy; // [esp+24h] [ebp-18h]

  v2 = 0;
  CompatibleBitmap = 0;
  DC = GetDC(0);
  if ( DC )
  {
    if ( GetObjectW(h, 24, pv) )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      if ( CompatibleDC )
      {
        v5 = CreateCompatibleDC(DC);
        if ( v5 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(DC, v11, cy);
          if ( CompatibleBitmap )
          {
            v7 = SelectObject(CompatibleDC, h);
            if ( v7 )
            {
              v8 = SelectObject(v5, CompatibleBitmap);
              if ( v8 )
              {
                SetLayout(v5, 1u);
                BitBlt(v5, 0, 0, v11, cy, CompatibleDC, 0, 0, 0xCC0020u);
                SelectObject(v5, v8);
              }
              SelectObject(CompatibleDC, v7);
            }
          }
          DeleteDC(v5);
        }
        DeleteDC(CompatibleDC);
      }
      v2 = CompatibleBitmap;
    }
    ReleaseDC(0, DC);
  }
  return v2;
}
