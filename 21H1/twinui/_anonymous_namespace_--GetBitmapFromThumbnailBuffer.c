/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x102E0F4C
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AAEJHH@Z @ 0x102F7D42 (-_SetIconBitmap@NotesManager@@AAEJHH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x1023BD1F (-close_reset@-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@@YGH0@ZU-$integral_constan.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x102E1D18 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

int __userpurge anonymous_namespace_::GetBitmapFromThumbnailBuffer@<eax>(
        void **a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        int a4,
        int a5)
{
  int v5; // ebx
  void *ThumbnailImageInfo; // eax
  void *v7; // esi
  double v9; // st7
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st7
  HDC CompatibleDC; // esi
  HBITMAP v15; // edi
  int v16; // eax
  HBITMAP CompatibleBitmap; // eax
  HBITMAP v18; // edi
  int LastError; // eax
  void **v20; // eax
  size_t v21; // [esp-8h] [ebp-98h]
  void *v22; // [esp-4h] [ebp-94h]
  const char *v23; // [esp+0h] [ebp-90h]
  const char *v24; // [esp+4h] [ebp-8Ch]
  BOOL (__stdcall *v25)(HDC); // [esp+8h] [ebp-88h] BYREF
  HDC v26; // [esp+Ch] [ebp-84h] BYREF
  BOOL (__stdcall *v27)(HGDIOBJ); // [esp+10h] [ebp-80h] BYREF
  HBITMAP v28; // [esp+14h] [ebp-7Ch] BYREF
  HBITMAP v29; // [esp+18h] [ebp-78h]
  BOOL (__stdcall *v30)(HDC); // [esp+1Ch] [ebp-74h] BYREF
  HDC v31; // [esp+20h] [ebp-70h] BYREF
  BOOL (__stdcall *v32)(HGDIOBJ); // [esp+24h] [ebp-6Ch] BYREF
  HBITMAP v33; // [esp+28h] [ebp-68h] BYREF
  void **v34; // [esp+2Ch] [ebp-64h]
  HBITMAP v35; // [esp+30h] [ebp-60h] BYREF
  int v36; // [esp+34h] [ebp-5Ch]
  int cy; // [esp+38h] [ebp-58h]
  void *ppvBits; // [esp+3Ch] [ebp-54h] BYREF
  void *Src; // [esp+40h] [ebp-50h] BYREF
  HDC hdc; // [esp+44h] [ebp-4Ch]
  HDC v41; // [esp+48h] [ebp-48h]
  int hDest; // [esp+4Ch] [ebp-44h]
  float v43; // [esp+50h] [ebp-40h]
  int wSrc; // [esp+54h] [ebp-3Ch] BYREF
  int hSrc; // [esp+58h] [ebp-38h] BYREF
  int wDest; // [esp+5Ch] [ebp-34h]
  BITMAPINFO pbmi; // [esp+60h] [ebp-30h] BYREF
  int retaddr; // [esp+94h] [ebp+4h]

  v36 = a4;
  v5 = 0;
  hDest = a4;
  cy = a5;
  v43 = *(float *)&a5;
  v34 = a1;
  Src = 0;
  wSrc = 0;
  hSrc = 0;
  ThumbnailImageInfo = (void *)anonymous_namespace_::GetThumbnailImageInfo(a2, &Src, &wSrc, &hSrc);
  v7 = ThumbnailImageInfo;
  if ( (int)ThumbnailImageInfo >= 0 )
  {
    *(float *)&wDest = (float)wSrc;
    v9 = *(float *)&wDest;
    *(float *)&wDest = (float)hDest;
    v10 = *(float *)&wDest / v9;
    *(float *)&wDest = (float)hSrc;
    v43 = (float)SLODWORD(v43);
    v11 = v43 / *(float *)&wDest;
    if ( v11 <= v10 )
      v10 = v11;
    v43 = v10;
    v12 = v9 * v43;
    v13 = v43 * *(float *)&wDest;
    wDest = (int)v12;
    hDest = (int)v13;
    pbmi.bmiHeader.biWidth = wSrc;
    memset(&pbmi.bmiHeader.biCompression, 0, 24);
    pbmi.bmiHeader.biHeight = -hSrc;
    pbmi.bmiHeader.biPlanes = 1;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biBitCount = 32;
    CompatibleDC = CreateCompatibleDC(0);
    v41 = CompatibleDC;
    if ( CompatibleDC )
    {
      HIDWORD(v21) = a3;
      ppvBits = 0;
      v15 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0, 0);
      v29 = v15;
      if ( v15 )
      {
        LODWORD(v21) = 4 * wSrc * hSrc;
        memcpy(ppvBits, Src, v21);
        hdc = CreateCompatibleDC(0);
        if ( hdc )
        {
          SelectObject(CompatibleDC, v15);
          CompatibleBitmap = CreateCompatibleBitmap(CompatibleDC, v36, cy);
          v18 = CompatibleBitmap;
          v35 = CompatibleBitmap;
          if ( CompatibleBitmap
            && (SelectObject(hdc, CompatibleBitmap),
                StretchBlt(
                  hdc,
                  v36 / 2 - wDest / 2,
                  cy / 2 - hDest / 2,
                  wDest,
                  hDest,
                  CompatibleDC,
                  0,
                  0,
                  wSrc,
                  hSrc,
                  0xCC0020u)) )
          {
            v20 = v34;
            if ( v34 != (void **)&v35 )
            {
              if ( *v34 )
              {
                wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset(*v34);
                v20 = v34;
              }
              *v20 = v18;
              v18 = 0;
            }
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                          v22,
                          (unsigned int)v23,
                          v24);
            CompatibleDC = v41;
            v5 = LastError;
            v18 = v35;
          }
          if ( v18 )
          {
            v33 = v18;
            v32 = DeleteObject;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v33);
          }
          v31 = hdc;
          v30 = DeleteDC;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
        }
        else
        {
          v5 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            1359,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (void *)0x8007000E,
            (unsigned int)v22,
            v23,
            (int)v24);
          CompatibleDC = v41;
        }
        v28 = v29;
        v27 = DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v28);
      }
      else
      {
        v16 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (void *)HIDWORD(v21),
                (unsigned int)v23,
                v24);
        CompatibleDC = v41;
        v5 = v16;
      }
      v26 = CompatibleDC;
      v25 = DeleteDC;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v26);
    }
    else
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        1345,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)0x8007000E,
        (unsigned int)v23,
        v24,
        (int)v25);
    }
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1329,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ThumbnailImageInfo,
      (unsigned int)v23,
      v24,
      (int)v25);
    return (int)v7;
  }
}
