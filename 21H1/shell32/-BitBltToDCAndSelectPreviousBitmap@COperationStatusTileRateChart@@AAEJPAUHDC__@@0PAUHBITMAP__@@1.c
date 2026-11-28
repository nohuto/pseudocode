/*
 * XREFs of ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1_NH@Z @ 0x69B1C338
 * Callers:
 *     ?_DrawChart@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23CD1 (-_DrawChart@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23D53 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AAEPAUHBITMAP__@@PAU2@@Z @ 0x69B1CC04 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AAEPAUHBITMAP__@@PAU2@@Z.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
        COperationStatusTileRateChart *this,
        HDC a2,
        HDC hdc,
        HBITMAP a4,
        HBITMAP a5,
        bool a6,
        int a7)
{
  HBITMAP v7; // edx
  HBITMAP MirroredBitmap; // edi
  int v9; // esi
  bool v10; // al
  COperationStatusTileRateChart *v11; // ecx
  HBITMAP v12; // eax
  HDC v13; // ebx
  signed int LastError; // eax
  bool v15; // sf
  HWND v17; // [esp+0h] [ebp-40h]
  int v18; // [esp+14h] [ebp-2Ch]
  HBITMAP h; // [esp+18h] [ebp-28h]
  _BYTE pv[4]; // [esp+24h] [ebp-1Ch] BYREF
  int v21; // [esp+28h] [ebp-18h]
  int cy; // [esp+2Ch] [ebp-14h]

  v7 = a4;
  MirroredBitmap = 0;
  v9 = -2147467259;
  h = a5;
  v10 = !a6;
  v18 = 1;
  if ( a6 )
  {
    SelectObject(hdc, a5);
    MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v11, a4);
    v10 = !a6;
    if ( MirroredBitmap )
    {
      v12 = (HBITMAP)SelectObject(hdc, MirroredBitmap);
      v7 = a4;
      h = v12;
      v10 = !a6;
      if ( h )
        v10 = 1;
    }
    else
    {
      v7 = a4;
    }
  }
  if ( !v10 )
    goto LABEL_19;
  if ( MirroredBitmap )
    v7 = MirroredBitmap;
  if ( GetObjectW(v7, 24, pv) )
  {
    if ( !a6 || !IsHighDPI(v17) )
      v18 = 0;
    v13 = hdc;
    if ( BitBlt(a2, a7 - v18, 0, v21, cy, hdc, 0, 0, 0xCC0020u) )
    {
      v9 = 0;
    }
    else
    {
      LastError = GetLastError();
      v15 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v15 = LastError < 0;
      }
      if ( v15 )
        v9 = LastError;
    }
  }
  else
  {
LABEL_19:
    v13 = hdc;
  }
  if ( MirroredBitmap )
    DeleteObject(MirroredBitmap);
  SelectObject(v13, h);
  return v9;
}
