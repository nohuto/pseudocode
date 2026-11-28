/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x103D0B72
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x10238966 (-FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z.c)
 */

int __userpurge GDIHelpers::AddBackgroundForIcon@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        LONG *this,
        HBITMAP a4,
        unsigned int *a5,
        struct tagSIZE *a6,
        const struct tagSIZE *a7,
        const struct tagSIZE *a8,
        HBITMAP *a9)
{
  HDC CompatibleDC; // eax
  HDC v11; // esi
  int LastError; // ebx
  HDC v13; // eax
  HDC v14; // edi
  LONG *v15; // edi
  HBITMAP v16; // eax
  int v17; // ebx
  int v18; // edi
  int v19; // ecx
  int v20; // ebx
  LONG v21; // eax
  HGDIOBJ v23; // [esp-4h] [ebp-94h]
  void *v24; // [esp+0h] [ebp-90h]
  const char *v25; // [esp+4h] [ebp-8Ch]
  const char *v26; // [esp+8h] [ebp-88h]
  void *ppvBits; // [esp+Ch] [ebp-84h] BYREF
  _BYTE pv[4]; // [esp+10h] [ebp-80h] BYREF
  int wSrc; // [esp+14h] [ebp-7Ch]
  int hSrc; // [esp+18h] [ebp-78h]
  HGDIOBJ v31; // [esp+28h] [ebp-68h]
  HGDIOBJ h; // [esp+2Ch] [ebp-64h]
  struct tagSIZE *v33; // [esp+30h] [ebp-60h]
  HBITMAP v34; // [esp+34h] [ebp-5Ch]
  int *v35; // [esp+38h] [ebp-58h]
  HDC hdcSrc; // [esp+3Ch] [ebp-54h]
  LONG *v37; // [esp+40h] [ebp-50h]
  int wDest; // [esp+44h] [ebp-4Ch]
  int hDest; // [esp+48h] [ebp-48h]
  BLENDFUNCTION ftn; // [esp+4Ch] [ebp-44h]
  BITMAPINFO pbmi; // [esp+50h] [ebp-40h] BYREF
  RECT v42; // [esp+7Ch] [ebp-14h] BYREF
  int retaddr; // [esp+94h] [ebp+4h]

  v37 = this;
  hDest = (int)a4;
  v35 = (int *)a5;
  wDest = a1;
  v33 = a6;
  CompatibleDC = CreateCompatibleDC(0);
  v11 = CompatibleDC;
  ftn = (BLENDFUNCTION)CompatibleDC;
  if ( CompatibleDC )
  {
    v13 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v13;
    if ( !v13 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        379,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
        (void *)0x8007000E,
        (unsigned int)v24,
        v25,
        (int)v26);
      v11 = (HDC)ftn;
LABEL_16:
      DeleteDC(v11);
      return LastError;
    }
    v31 = SelectObject(v13, a2);
    if ( GetObjectW(a2, 24, pv) )
    {
      pbmi.bmiHeader.biSize = 44;
      memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
      v15 = v37;
      pbmi.bmiHeader.biCompression = 0;
      pbmi.bmiHeader.biWidth = *v37;
      pbmi.bmiHeader.biHeight = v37[1];
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = 32;
      v16 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0, 0);
      v34 = v16;
      if ( v16 )
      {
        h = SelectObject(v11, v16);
        v17 = *(_DWORD *)hDest;
        v42.left = (*v15 - *(_DWORD *)hDest) / 2;
        v18 = *(_DWORD *)(hDest + 4);
        v42.right = v17 + v42.left;
        v42.top = (v37[1] - v18) / 2;
        v42.bottom = v18 + v42.top;
        GDIHelpers::FillRectARGB(
          &v42,
          v11,
          (GDIHelpers *)(v17 + v42.left),
          *(GDIHelpers **)wDest,
          (const struct tagRECT *)(v17 + v42.left),
          (unsigned __int8)v24,
          (unsigned int)v25,
          (bool)v26);
        v19 = *v35;
        wDest = v19;
        if ( v19 >= wSrc )
        {
          v19 = wSrc;
          wDest = wSrc;
        }
        v20 = v35[1];
        hDest = v20;
        if ( v20 >= hSrc )
        {
          v20 = hSrc;
          hDest = hSrc;
        }
        ftn = (BLENDFUNCTION)33488896;
        v14 = hdcSrc;
        v21 = v37[1] - v20;
        LastError = 0;
        GdiAlphaBlend(v11, (*v37 - v19) / 2, v21 / 2, wDest, hDest, hdcSrc, 0, 0, wSrc, hSrc, (BLENDFUNCTION)33488896);
        v23 = h;
        v33->cx = (LONG)v34;
        SelectObject(v11, v23);
        goto LABEL_15;
      }
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        397,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
        (void *)0x8007000E,
        (unsigned int)v24,
        v25,
        (int)v26);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
                    v24,
                    (unsigned int)v25,
                    v26);
    }
    v11 = (HDC)ftn;
    v14 = hdcSrc;
LABEL_15:
    SelectObject(v14, v31);
    DeleteDC(v14);
    goto LABEL_16;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    376,
    retaddr,
    (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
    (void *)0x8007000E,
    (unsigned int)v24,
    v25,
    (int)v26);
  return LastError;
}
