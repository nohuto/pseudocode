/*
 * XREFs of ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0
 * Callers:
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     ?GetHeight@Image@Gdiplus@@QAEIXZ @ 0x698A6427 (-GetHeight@Image@Gdiplus@@QAEIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QAEIXZ @ 0x698A6465 (-GetWidth@Image@Gdiplus@@QAEIXZ.c)
 *     ?GetFrameCount@Image@Gdiplus@@QAEIPBU_GUID@@@Z @ 0x698A67E5 (-GetFrameCount@Image@Gdiplus@@QAEIPBU_GUID@@@Z.c)
 *     ?Suspend@CDecodeStream@@QAEJXZ @ 0x698A6827 (-Suspend@CDecodeStream@@QAEJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z @ 0x698A6873 (-_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QAEHXZ @ 0x698A68D3 (-GetPixelFormat@Image@Gdiplus@@QAEHXZ.c)
 *     ?Resume@CDecodeStream@@QAEJH@Z @ 0x698A6A11 (-Resume@CDecodeStream@@QAEJH@Z.c)
 *     ?QueryAbort@CImageData@@SGHPAX@Z @ 0x698A6AC0 (-QueryAbort@CImageData@@SGHPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z @ 0x69AF64CF (-GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QAEPAV12@IIP6GHPAX@Z0@Z @ 0x69AF664B (-GetThumbnailImage@Image@Gdiplus@@QAEPAV12@IIP6GHPAX@Z0@Z.c)
 *     ?_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z @ 0x69AF72AB (-_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z.c)
 */

int __stdcall CImageData::Decode(CImageData *this, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // ebx
  CDecodeStream *v6; // ecx
  int v7; // esi
  _DWORD *v8; // eax
  _DWORD *v9; // esi
  int v10; // eax
  Gdiplus::Image *v11; // esi
  bool v12; // zf
  int Width; // ebx
  int Height; // eax
  int (__stdcall *v15)(void *); // ecx
  signed int v16; // esi
  struct Image *ThumbnailImage; // ebx
  void (__thiscall ***v18)(_DWORD, int); // eax
  CDecodeStream *v19; // ecx
  int ImageRawFormat; // eax
  unsigned int FrameCount; // eax
  unsigned int v22; // eax
  Gdiplus::Image *v23; // ecx
  unsigned int PropertyItemSize; // eax
  unsigned int v25; // esi
  HLOCAL v26; // eax
  int PropertyItem; // eax
  int PixelFormat; // esi
  int v29; // [esp-8h] [ebp-38h]
  SIZE_T v30; // [esp-4h] [ebp-34h]
  const struct _GUID *v31; // [esp+0h] [ebp-30h]
  const struct _GUID *v32; // [esp+4h] [ebp-2Ch]
  int v33; // [esp+10h] [ebp-20h]
  int v34; // [esp+14h] [ebp-1Ch]
  VARIANTARG pvarg; // [esp+18h] [ebp-18h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 11) )
    return -2147467259;
  if ( *((_DWORD *)this + 12) )
    return 1;
  *((_DWORD *)this + 13) = a2;
  *((_DWORD *)this + 14) = a3;
  v6 = (CDecodeStream *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 15) = a4;
  v7 = CDecodeStream::Resume(v6, a2 & 2);
  v34 = v7;
  if ( v7 >= 0 )
  {
    v8 = (_DWORD *)GdipAlloc(16);
    v9 = v8;
    if ( v8 )
    {
      v29 = *((_DWORD *)this + 10);
      *v8 = &Gdiplus::Image::`vftable';
      v8[1] = 0;
      v8[2] = GdipLoadImageFromStreamICM(v29, v8 + 1);
    }
    else
    {
      v9 = 0;
    }
    *((_DWORD *)this + 16) = v9;
    if ( !v9 )
    {
      v7 = -2147024882;
      goto LABEL_30;
    }
    v10 = v9[2];
    v9[2] = 0;
    v11 = (Gdiplus::Image *)*((_DWORD *)this + 16);
    if ( v10 )
    {
      if ( v11 )
        (**(void (__thiscall ***)(_DWORD, int))v11)(*((_DWORD *)this + 16), 1);
      *((_DWORD *)this + 16) = 0;
      goto LABEL_34;
    }
    v12 = (*((_BYTE *)this + 52) & 1) == 0;
    *((_DWORD *)this + 23) = 1;
    if ( v12 )
    {
      ImageRawFormat = GdipGetImageRawFormat(*((_DWORD *)v11 + 1), (char *)this + 96);
      if ( ImageRawFormat )
        *((_DWORD *)v11 + 2) = ImageRawFormat;
      if ( IsEqualGUID(v31, v32) && CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
      {
        *((_DWORD *)this + 23) = 0;
        VariantClear(&pvarg);
      }
      FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 16), &FrameDimensionPage);
      *((_DWORD *)this + 28) = FrameCount;
      if ( FrameCount <= 1 )
      {
        v22 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 16), &FrameDimensionTime);
        *((_DWORD *)this + 28) = v22;
        if ( v22 > 1 )
        {
          v23 = (Gdiplus::Image *)*((_DWORD *)this + 16);
          *((_DWORD *)this + 20) = 1;
          PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v23, 0x5100u);
          v25 = PropertyItemSize;
          if ( PropertyItemSize )
          {
            LODWORD(v30) = PropertyItemSize;
            v26 = LocalAlloc(0x40u, v30);
            *((_DWORD *)this + 30) = v26;
            if ( v26 )
            {
              v33 = *((_DWORD *)this + 16);
              PropertyItem = GdipGetPropertyItem(*(_DWORD *)(v33 + 4), 20736, v25, v26);
              if ( PropertyItem )
                *(_DWORD *)(v33 + 8) = PropertyItem;
              else
                PropertyItem = 0;
              if ( PropertyItem )
              {
                LocalFree(*((HLOCAL *)this + 30));
                *((_DWORD *)this + 30) = 0;
              }
            }
          }
        }
      }
      *(_DWORD *)(*((_DWORD *)this + 16) + 8) = 0;
      if ( !*((_DWORD *)this + 28) )
        *((_DWORD *)this + 28) = 1;
      if ( *((_DWORD *)this + 20) && CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
      {
        v12 = pvarg.lVal == 0;
        *((_DWORD *)this + 22) = pvarg.lVal;
        *((_DWORD *)this + 21) = v12;
        VariantClear(&pvarg);
      }
      PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 16));
      if ( *((_DWORD *)this + 23) )
      {
        if ( !*((_DWORD *)this + 20)
          && CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 16), (const struct _GUID *)this + 6, 0) >= 0
          && (PixelFormat & 0x100000) == 0 )
        {
          v4 = 1;
        }
        *((_DWORD *)this + 23) = v4;
      }
    }
    else
    {
      Width = Gdiplus::Image::GetWidth(v11);
      Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 16));
      v16 = Height;
      if ( Width > *((_DWORD *)this + 14) || Height > *((_DWORD *)this + 15) )
      {
        if ( *((int *)this + 14) * (__int64)Height <= *((int *)this + 15) * (__int64)Width )
        {
          v16 = MulDiv(Height, *((_DWORD *)this + 14), Width);
          if ( v16 < 1 )
            v16 = 1;
          Width = *((_DWORD *)this + 14);
        }
        else
        {
          Width = MulDiv(Width, *((_DWORD *)this + 15), Height);
          if ( Width < 1 )
            Width = 1;
          v16 = *((_DWORD *)this + 15);
        }
      }
      ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 16), Width, v16, v15, this);
      if ( !ThumbnailImage )
        goto LABEL_34;
      if ( CImageData::QueryAbort(this) )
      {
        (**(void (__thiscall ***)(struct Image *, int))ThumbnailImage)(ThumbnailImage, 1);
LABEL_34:
        v7 = -2147467259;
        goto LABEL_30;
      }
      v18 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 16);
      if ( v18 )
        (**v18)(v18, 1);
      *((_DWORD *)this + 16) = ThumbnailImage;
    }
    v7 = v34;
  }
LABEL_30:
  v19 = (CDecodeStream *)*((_DWORD *)this + 10);
  if ( v19 )
    CDecodeStream::Suspend(v19);
  *((_DWORD *)this + 12) = 1;
  return v7;
}
