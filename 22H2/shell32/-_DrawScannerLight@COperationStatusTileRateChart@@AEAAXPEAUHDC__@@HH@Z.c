/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x18032E88C
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18032E468 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18000F734 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034080 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x1802D3774 (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x180322E50 (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  int v8; // r15d
  int v9; // esi
  int v10; // r14d
  int v11; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v13; // rcx
  double v14; // xmm0_8
  double v15; // xmm1_8
  int v16; // r9d
  int v17; // r15d
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  int v22; // r8d
  int v23; // ebx
  int v24; // ebx
  int v25; // r14d
  int v26; // r14d
  int v27; // eax
  int v28; // edx
  int v29; // ebx
  int v30; // edi
  int v31; // eax
  int v32; // edx
  int v33; // [rsp+30h] [rbp-39h]
  int v34; // [rsp+34h] [rbp-35h] BYREF
  int v35; // [rsp+38h] [rbp-31h]
  char v36[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v37; // [rsp+48h] [rbp-21h]
  int v38; // [rsp+50h] [rbp-19h]
  __int64 v39; // [rsp+58h] [rbp-11h] BYREF
  int v40; // [rsp+60h] [rbp-9h]
  int v41; // [rsp+68h] [rbp-1h] BYREF
  int v42; // [rsp+70h] [rbp+7h] BYREF
  int v43; // [rsp+74h] [rbp+Bh]
  int v44; // [rsp+78h] [rbp+Fh]
  int v45; // [rsp+7Ch] [rbp+13h]

  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v39, a2);
  v7 = v40;
  v40 = 0;
  if ( !v7 )
  {
    v8 = a3 - 4;
    v33 = a3 - 4;
    v9 = 2 - (*((_BYTE *)this + 32) != 0);
    v41 = 126;
    SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v41, 0LL);
    v10 = v41;
    v11 = v41 / 2;
    if ( *((double *)this + 254) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v13 = TickCount64 - *((_QWORD *)this + 255);
      *((_QWORD *)this + 255) = TickCount64;
      if ( v13 < 0 )
        v14 = (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1))
            + (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1));
      else
        v14 = (double)(int)v13;
      v15 = fmin(3.0, v14 / 22.0) * 14.66666666666667 + *((double *)this + 254);
      *((double *)this + 254) = v15;
      if ( (double)(1000 * v10) / (double)v8 + 1000.0 < v15 )
      {
        *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
        *((_QWORD *)this + 255) = 0LL;
      }
      else
      {
        v41 = (int)((double)v8 * v15 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v41, 0LL);
        v16 = v41 - v10;
        v17 = v41 - v10 + v11;
        v18 = *((unsigned __int8 *)this + 2048);
        v19 = *((unsigned __int8 *)this + 2049);
        v20 = *((unsigned __int8 *)this + 2050);
        v34 = v20 | ((v19 | ((v18 | 0x2600) << 8)) << 8);
        v41 = v20 | ((v19 | (v18 << 8)) << 8);
        v21 = v9 + v33;
        v35 = v9 + v33;
        v22 = v16;
        if ( v16 <= v9 )
          v22 = v9;
        v23 = v17;
        if ( v17 >= v9 + v33 )
          v23 = v9 + v33;
        v24 = v23 - v22;
        v25 = a4;
        if ( a4 >= a4 - 2 )
          v25 = a4 - 2;
        v26 = v25 - 7;
        if ( v24 > 0 && v26 > 0 )
        {
          v42 = v16;
          v43 = 0;
          v44 = v11;
          v45 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(
            (__int64)v36,
            (__int64)&v42,
            (unsigned int *)&v41,
            (unsigned int *)&v34);
          v27 = GdipSetLineWrapMode(v37, 3LL);
          v28 = v38;
          if ( v27 )
            v28 = v27;
          v38 = v28;
          Gdiplus::Graphics::FillRectangle((__int64)&v39, (__int64)v36);
          GdipDeleteBrush(v37);
          v21 = v35;
        }
        v29 = v17 + v11;
        v30 = v17;
        if ( v17 <= v9 )
          v30 = v9;
        if ( v29 >= v21 )
          v29 = v21;
        if ( v29 - v30 > 0 && v26 > 0 )
        {
          v42 = v17;
          v43 = 0;
          v44 = v11;
          v45 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(
            (__int64)v36,
            (__int64)&v42,
            (unsigned int *)&v34,
            (unsigned int *)&v41);
          v31 = GdipSetLineWrapMode(v37, 3LL);
          v32 = v38;
          if ( v31 )
            v32 = v31;
          v38 = v32;
          Gdiplus::Graphics::FillRectangle((__int64)&v39, (__int64)v36);
          GdipDeleteBrush(v37);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 254) = 0LL;
      *((_QWORD *)this + 255) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v39);
}
