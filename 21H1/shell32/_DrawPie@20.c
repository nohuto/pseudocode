/*
 * XREFs of _DrawPie@20 @ 0x69C25EE4
 * Callers:
 *     ?_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z @ 0x69ADC6E1 (-_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttributes@2@P6GHPAX@Z4@Z @ 0x698A6F58 (-DrawImage@Graphics@Gdiplus@@QAE-AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttribute.c)
 *     ??0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z @ 0x698A6FB1 (--0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QAE@HHH@Z @ 0x69AF5EC3 (--0Bitmap@Gdiplus@@QAE@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QAE@PAVImage@1@@Z @ 0x69AF5F13 (--0Graphics@Gdiplus@@QAE@PAVImage@1@@Z.c)
 *     ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34 (-_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z.c)
 */

int __fastcall DrawPie(HDC a1, _DWORD *a2, struct Gdiplus::Graphics *a3, int a4, int a5)
{
  int v6; // eax
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  HDC v14; // esi
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  float v19; // [esp+0h] [ebp-58h]
  const unsigned int *v20; // [esp+4h] [ebp-54h]
  HDC v21; // [esp+10h] [ebp-48h] BYREF
  int v22; // [esp+14h] [ebp-44h]
  int v23; // [esp+18h] [ebp-40h]
  int v24; // [esp+1Ch] [ebp-3Ch]
  int v25; // [esp+20h] [ebp-38h] BYREF
  int v26; // [esp+24h] [ebp-34h]
  int v27[2]; // [esp+28h] [ebp-30h] BYREF
  int v28; // [esp+30h] [ebp-28h]
  int v29; // [esp+34h] [ebp-24h]
  Image v30[4]; // [esp+38h] [ebp-20h] BYREF
  int v31; // [esp+3Ch] [ebp-1Ch]
  int v32; // [esp+40h] [ebp-18h]
  _DWORD v33[4]; // [esp+48h] [ebp-10h] BYREF

  v21 = a1;
  v6 = a2[2] - *a2;
  v7 = a2[3] - a2[1];
  v8 = v6;
  if ( v6 >= v7 )
    v8 = a2[3] - a2[1];
  v28 = 2 * v8;
  v23 = (v6 - v8) / 2;
  v29 = 2 * v8;
  v24 = (v7 - v8) / 2;
  v27[0] = 0;
  v27[1] = 0;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v30, 2 * v8, 2 * v8, 2 * v8);
  v9 = v32;
  v32 = 0;
  if ( !v9 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v25, (struct Image *)v30);
    v10 = v26;
    v26 = 0;
    if ( v10 )
      goto LABEL_21;
    v11 = GdipSetCompositingMode(v25, 0);
    if ( v11 )
      v26 = v11;
    else
      v11 = 0;
    if ( v11 )
      goto LABEL_21;
    _DrawPie(v27, &v25, a3, (const struct tagRECT *)(2 * a4), v12, v12, v19, v20);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v21, v21);
    v13 = v22;
    v22 = 0;
    if ( !v13 )
    {
      v14 = v21;
      v15 = GdipSetCompositingMode(v21, 0);
      if ( v15 )
        v22 = v15;
      else
        v15 = 0;
      if ( v15 )
        goto LABEL_20;
      v16 = GdipSetInterpolationMode(v14, 7);
      if ( v16 )
        v22 = v16;
      else
        v16 = 0;
      if ( v16 )
        goto LABEL_20;
      v33[0] = v23 + *a2;
      v33[1] = v24 + a2[1];
      v33[2] = v8;
      v33[3] = v8;
      Gdiplus::Graphics::DrawImage(&v21, (int)v30, v33, 0, 0, v28, v29, v17, v17, 0, 0);
    }
    v14 = v21;
LABEL_20:
    GdipDeleteGraphics(v14);
LABEL_21:
    GdipDeleteGraphics(v25);
  }
  return GdipDisposeImage(v31);
}
