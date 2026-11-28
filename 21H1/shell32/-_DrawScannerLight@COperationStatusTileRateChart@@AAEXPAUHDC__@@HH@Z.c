/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23D53 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z @ 0x698A6FB1 (--0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ??0LinearGradientBrush@Gdiplus@@QAE@ABVRect@1@ABVColor@1@1W4LinearGradientMode@1@@Z @ 0x69B1B64D (--0LinearGradientBrush@Gdiplus@@QAE@ABVRect@1@ABVColor@1@1W4LinearGradientMode@1@@Z.c)
 *     ?Intersect@Rect@Gdiplus@@SGHAAV12@ABV12@1@Z @ 0x69B1DE62 (-Intersect@Rect@Gdiplus@@SGHAAV12@ABV12@1@Z.c)
 *     ?s_ScaleXToScannerLightPosition@COperationStatusTileRateChart@@CGNHQBVRect@Gdiplus@@@Z @ 0x69B2D530 (-s_ScaleXToScannerLightPosition@COperationStatusTileRateChart@@CGNHQBVRect@Gdiplus@@@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v5; // eax
  bool v6; // c0
  bool v7; // c3
  int v8; // ebx
  ULONGLONG TickCount64; // rax
  bool v10; // cf
  unsigned int v11; // ecx
  unsigned int v12; // kr00_4
  double v13; // st7
  double v14; // st7
  bool v15; // c0
  bool v16; // c3
  double v17; // st7
  int v18; // esi
  int v19; // ecx
  int v20; // edx
  int v21; // ecx
  int v22; // ecx
  int *v23; // [esp+0h] [ebp-B4h]
  int v24; // [esp+0h] [ebp-B4h]
  int *v25; // [esp+0h] [ebp-B4h]
  const struct Gdiplus::Rect *v26; // [esp+0h] [ebp-B4h]
  const struct Gdiplus::Rect *v27; // [esp+0h] [ebp-B4h]
  int *v28; // [esp+4h] [ebp-B0h]
  const struct Gdiplus::Rect *v29; // [esp+4h] [ebp-B0h]
  int *v30; // [esp+4h] [ebp-B0h]
  const struct Gdiplus::Rect *v31; // [esp+4h] [ebp-B0h]
  const struct Gdiplus::Rect *v32; // [esp+4h] [ebp-B0h]
  int v33; // [esp+10h] [ebp-A4h] BYREF
  int v34; // [esp+14h] [ebp-A0h]
  int v35; // [esp+1Ch] [ebp-98h] BYREF
  int v36; // [esp+20h] [ebp-94h]
  _DWORD v37[4]; // [esp+28h] [ebp-8Ch] BYREF
  int v38; // [esp+38h] [ebp-7Ch] BYREF
  int v39; // [esp+3Ch] [ebp-78h]
  int v40; // [esp+40h] [ebp-74h]
  int v41; // [esp+44h] [ebp-70h]
  int v42; // [esp+48h] [ebp-6Ch] BYREF
  int v43; // [esp+4Ch] [ebp-68h]
  int v44; // [esp+50h] [ebp-64h]
  int v45; // [esp+54h] [ebp-60h]
  double v46; // [esp+58h] [ebp-5Ch]
  int v47; // [esp+60h] [ebp-54h] BYREF
  int v48; // [esp+64h] [ebp-50h]
  int v49; // [esp+68h] [ebp-4Ch] BYREF
  int v50; // [esp+6Ch] [ebp-48h]
  unsigned int v51; // [esp+70h] [ebp-44h]
  int v52; // [esp+74h] [ebp-40h] BYREF
  _DWORD v53[4]; // [esp+78h] [ebp-3Ch] BYREF
  _DWORD v54[4]; // [esp+88h] [ebp-2Ch] BYREF
  int v55; // [esp+98h] [ebp-1Ch] BYREF
  int v56[6]; // [esp+9Ch] [ebp-18h] BYREF

  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v47, a2);
  v56[5] = 0;
  v5 = v48;
  v48 = 0;
  if ( !v5 )
  {
    v50 = a3 - 4;
    v37[2] = a3 - 4;
    v37[0] = 2;
    v37[1] = 7;
    v37[3] = a4 - 9;
    if ( *((_BYTE *)this + 16) )
      v37[0] = 1;
    v56[0] = 126;
    SHLogicalToPhysicalDPI(v56, 0, v23, v28);
    v6 = *((double *)this + 247) > 0.0;
    v7 = 0.0 == *((double *)this + 247);
    v43 = 0;
    v39 = 0;
    v45 = a4;
    v41 = a4;
    v8 = v56[0] / 2;
    v44 = v56[0] / 2;
    v40 = v56[0] / 2;
    if ( v6 || v7 )
    {
      TickCount64 = GetTickCount64();
      v10 = (unsigned int)TickCount64 < *((_DWORD *)this + 496);
      v11 = TickCount64 - *((_DWORD *)this + 496);
      *((_DWORD *)this + 496) = TickCount64;
      LODWORD(TickCount64) = HIDWORD(TickCount64) - (v10 + *((_DWORD *)this + 497));
      v51 = v11;
      *((_DWORD *)this + 497) = HIDWORD(TickCount64);
      v12 = v51;
      v52 = TickCount64 & 0x80000000;
      v51 = 0;
      v46 = (double)__PAIR64__(TickCount64, v12);
      v13 = v46 / 22.0;
      if ( v46 / 22.0 > 3.0 )
        v13 = 3.0;
      v46 = v13 * 14.66666666666667 + *((double *)this + 247);
      *((double *)this + 247) = v46;
      v14 = COperationStatusTileRateChart::s_ScaleXToScannerLightPosition(v24, v29) + 1000.0;
      v15 = v46 < v14;
      v16 = v46 == v14;
      v17 = v46;
      if ( v15 || v16 )
      {
        v46 = (double)v50;
        v55 = (int)(v17 * v46 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(&v55, 0, v25, v30);
        v18 = *((unsigned __int8 *)this + 1992);
        v19 = *((unsigned __int8 *)this + 1993);
        v20 = *((unsigned __int8 *)this + 1994);
        v50 = v55 - v56[0];
        v42 = v55 - v56[0];
        v55 = v8 + v55 - v56[0];
        v38 = v55;
        v49 = v20 | ((v19 | (v18 << 8)) << 8);
        v52 = v20 | ((v19 | ((v18 | 0x2600) << 8)) << 8);
        if ( Gdiplus::Rect::Intersect(&v42, &v42, (struct Gdiplus::Rect *)v37, v26, v31) )
        {
          v54[1] = 0;
          v54[0] = v50;
          v54[2] = v8;
          v54[3] = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(&v35, (int)v54, &v49, &v52, v21);
          GdipSetLineWrapMode(v36, 3);
          GdipFillRectangleI(v47, v36, v42, v43, v44, v45);
          GdipDeleteBrush(v36);
        }
        if ( Gdiplus::Rect::Intersect(&v38, &v38, (struct Gdiplus::Rect *)v37, v27, v32) )
        {
          v53[1] = 0;
          v53[0] = v55;
          v53[2] = v8;
          v53[3] = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(&v33, (int)v53, &v52, &v49, v22);
          GdipSetLineWrapMode(v34, 3);
          GdipFillRectangleI(v47, v34, v38, v39, v40, v41);
          GdipDeleteBrush(v34);
        }
      }
      else
      {
        *((_DWORD *)this + 496) = 0;
        *((_DWORD *)this + 497) = 0;
        *((double *)this + 247) = -1.0;
      }
    }
    else
    {
      *((double *)this + 247) = 0.0;
      *((_QWORD *)this + 248) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v47);
}
