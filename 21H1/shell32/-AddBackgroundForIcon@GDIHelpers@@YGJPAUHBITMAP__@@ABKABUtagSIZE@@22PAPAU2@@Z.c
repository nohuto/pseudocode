/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x69BA3E9E
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x69BA4357 (-FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z.c)
 */

int __userpurge GDIHelpers::AddBackgroundForIcon@<eax>(
        HDC *a1@<edx>,
        void *a2@<ecx>,
        LONG *this,
        HBITMAP a4,
        const unsigned int *a5,
        const struct tagSIZE *a6,
        const struct tagSIZE *a7,
        const struct tagSIZE *a8,
        HBITMAP *a9)
{
  HDC CompatibleDC; // eax
  HDC v11; // esi
  int v12; // ebx
  HDC v13; // eax
  HDC v14; // edi
  unsigned int LastError; // eax
  HBITMAP v16; // eax
  int v17; // ebx
  int v18; // edi
  int v19; // ecx
  int v20; // ebx
  LONG v21; // eax
  void *v23; // [esp+0h] [ebp-B0h]
  const char *v24; // [esp+4h] [ebp-ACh]
  const char *v25; // [esp+8h] [ebp-A8h]
  HGDIOBJ v26; // [esp+14h] [ebp-9Ch]
  HGDIOBJ h; // [esp+1Ch] [ebp-94h]
  LONG v28; // [esp+24h] [ebp-8Ch]
  int wDesta; // [esp+2Ch] [ebp-84h]
  int hDest; // [esp+30h] [ebp-80h]
  void *ppvBits; // [esp+38h] [ebp-78h] BYREF
  BITMAPINFO pbmi; // [esp+3Ch] [ebp-74h] BYREF
  _BYTE pv[4]; // [esp+68h] [ebp-48h] BYREF
  int wSrc; // [esp+6Ch] [ebp-44h]
  int hSrc; // [esp+70h] [ebp-40h]
  int v37; // [esp+80h] [ebp-30h]
  int v38; // [esp+84h] [ebp-2Ch]
  int v39; // [esp+88h] [ebp-28h]
  int v40; // [esp+8Ch] [ebp-24h]
  HBITMAP v41; // [esp+90h] [ebp-20h]
  HDC hdcSrc; // [esp+94h] [ebp-1Ch]
  HDC hdc; // [esp+98h] [ebp-18h]
  int v44; // [esp+ACh] [ebp-4h]
  void *retaddr; // [esp+B4h] [ebp+4h]

  CompatibleDC = CreateCompatibleDC(0);
  v11 = CompatibleDC;
  hdc = CompatibleDC;
  v44 = 0;
  if ( CompatibleDC )
  {
    v13 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v13;
    LOBYTE(v44) = 1;
    if ( v13 )
    {
      v26 = SelectObject(v13, a2);
      if ( GetObjectW(a2, 24, pv) )
      {
        pbmi.bmiHeader.biSize = 44;
        memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
        pbmi.bmiHeader.biCompression = 0;
        pbmi.bmiHeader.biWidth = *this;
        pbmi.bmiHeader.biHeight = this[1];
        pbmi.bmiHeader.biPlanes = 1;
        pbmi.bmiHeader.biBitCount = 32;
        v16 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0, 0);
        v28 = (LONG)v16;
        v41 = v16;
        LOBYTE(v44) = 3;
        if ( v16 )
        {
          h = SelectObject(v11, v16);
          LOBYTE(v44) = 4;
          v17 = *(_DWORD *)a4;
          v37 = (*this - *(_DWORD *)a4) / 2;
          v18 = *((_DWORD *)a4 + 1);
          v39 = v17 + v37;
          v38 = (this[1] - v18) / 2;
          v40 = v18 + v38;
          GDIHelpers::FillRectARGB(
            (GDIHelpers *)(v17 + v37),
            *a1,
            (const struct tagRECT *)(v17 + v37),
            (unsigned __int8)v23,
            (unsigned int)v24,
            (bool)v25);
          v19 = *a5;
          wDesta = *a5;
          if ( (signed int)*a5 >= wSrc )
          {
            v19 = wSrc;
            wDesta = wSrc;
          }
          v20 = a5[1];
          hDest = v20;
          if ( v20 >= hSrc )
          {
            v20 = hSrc;
            hDest = hSrc;
          }
          v14 = hdcSrc;
          v21 = this[1] - v20;
          v12 = 0;
          GdiAlphaBlend(
            v11,
            (*this - v19) / 2,
            v21 / 2,
            wDesta,
            hDest,
            hdcSrc,
            0,
            0,
            wSrc,
            hSrc,
            (BLENDFUNCTION)33488896);
          LOBYTE(v44) = 3;
          v41 = 0;
          a6->cx = v28;
          SelectObject(v11, h);
        }
        else
        {
          v12 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
            (void *)0x8007000E,
            (unsigned int)v23,
            v24,
            (int)v25);
          v11 = hdc;
          v14 = hdcSrc;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
                      v23,
                      (unsigned int)v24,
                      v25);
        v11 = hdc;
        v12 = LastError;
        v14 = hdcSrc;
      }
      LOBYTE(v44) = 1;
      SelectObject(v14, v26);
    }
    else
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
        (void *)0x8007000E,
        (unsigned int)v23,
        v24,
        (int)v25);
      v11 = hdc;
      v14 = 0;
    }
    LOBYTE(v44) = 6;
    if ( v14 )
      DeleteDC(v14);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\GDIHelpers.h",
      (void *)0x8007000E,
      (unsigned int)v23,
      v24,
      (int)v25);
    v11 = 0;
  }
  v44 = 7;
  if ( v11 )
    DeleteDC(v11);
  return v12;
}
