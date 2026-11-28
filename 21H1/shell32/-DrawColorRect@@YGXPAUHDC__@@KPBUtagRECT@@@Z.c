/*
 * XREFs of ?DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z @ 0x69ADA940
 * Callers:
 *     ?_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z @ 0x69ADC6E1 (-_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z @ 0x698A6FB1 (--0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z.c)
 *     ??0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z @ 0x69AD9B79 (--0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z.c)
 */

void __userpurge DrawColorRect(int a1@<edx>, HDC a2@<ecx>, HDC a3, unsigned int a4, const struct tagRECT *a5)
{
  Gdiplus::Graphics *v7; // eax
  Gdiplus::Graphics *v8; // edi
  int v9; // eax
  _BYTE v10[4]; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+10h] [ebp-Ch]
  unsigned int v12; // [esp+18h] [ebp-4h] BYREF

  v7 = (Gdiplus::Graphics *)GdipAlloc(8);
  if ( v7 )
    v8 = Gdiplus::Graphics::Graphics(v7, a2);
  else
    v8 = 0;
  if ( v8 )
  {
    v12 = BYTE2(a1) | ((BYTE1(a1) | ((a1 | 0xFFFFFF00) << 8)) << 8);
    Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v10, (const struct Gdiplus::Color *)&v12);
    v9 = GdipFillRectangleI(
           *(_DWORD *)v8,
           v11,
           *(_DWORD *)a3,
           *((_DWORD *)a3 + 1),
           *((_DWORD *)a3 + 2) - *(_DWORD *)a3,
           *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1));
    if ( v9 )
      *((_DWORD *)v8 + 1) = v9;
    GdipDeleteGraphics(*(_DWORD *)v8);
    GdipFree(v8);
    GdipDeleteBrush(v11);
  }
}
