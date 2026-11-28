/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x69C8B750 (-CreateScaledDIB@CTranscodedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z @ 0x69927FFD (-WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x6992F6FE (-WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQu.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A (-_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMemoryCachedImage::CreateScaledDIB(
        CMemoryCachedImage *this,
        HDC a2,
        __int64 a3,
        enum WICBitmapInterpolationMode a4,
        HBITMAP *a5,
        void **a6)
{
  int unused; // ebx
  HRESULT ImageResources; // edi
  int (__thiscall *v9)(_DWORD, _DWORD, void **); // ecx
  struct IWICBitmapSourceVtbl *v10; // esi
  HBITMAP *v11; // eax
  struct IWICMetadataQueryReader *v13; // [esp+58h] [ebp-38h]
  HBITMAP *v14; // [esp+5Ch] [ebp-34h]
  struct IWICBitmapSourceVtbl *StackCookiea; // [esp+64h] [ebp-2Ch]
  uintptr_t v17; // [esp+6Ch] [ebp-24h] BYREF
  unsigned int v18; // [esp+74h] [ebp-1Ch] BYREF
  void **v19; // [esp+78h] [ebp-18h]
  void *v20; // [esp+7Ch] [ebp-14h] BYREF
  void *v21; // [esp+80h] [ebp-10h] BYREF
  HDC__ v22; // [esp+84h] [ebp-Ch] BYREF
  struct IWICImagingFactory *v23; // [esp+88h] [ebp-8h] BYREF

  v18 = (unsigned int)a2;
  unused = 0;
  ImageResources = -2147418113;
  *a5 = 0;
  v19 = a6;
  v22.unused = 0;
  if ( *((_BYTE *)this + 568) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((WCHAR *)this, a6);
    if ( ImageResources >= 0 )
    {
      ImageResources = (*(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 4) + 44))(
                         *(_DWORD *)(**((_DWORD **)this + 4) + 44),
                         *((_DWORD *)this + 4),
                         &v21);
      if ( ImageResources >= 0 )
      {
        ImageResources = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, enum WICBitmapInterpolationMode))(*(_DWORD *)v21 + 32))(
                           *(_DWORD *)(*(_DWORD *)v21 + 32),
                           v21,
                           *((_DWORD *)this + 3),
                           a3,
                           HIDWORD(a3),
                           a4);
        if ( ImageResources < 0 )
          goto LABEL_20;
        v9 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 4) + 40);
        ImageResources = v9(v9, *((_DWORD *)this + 4), &v20);
        if ( ImageResources < 0 )
          goto LABEL_20;
        ImageResources = (*(int (__thiscall **)(_DWORD, void *, void *, GUID *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v20 + 32))(
                           *(_DWORD *)(*(_DWORD *)v20 + 32),
                           v20,
                           v21,
                           &GUID_WICPixelFormat32bppBGR,
                           0,
                           0,
                           COERCE_UNSIGNED_INT64(0.0),
                           HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
                           0);
        if ( ImageResources >= 0 )
        {
          LODWORD(v17) = 0;
          if ( !WICIsOrientationSupported(*((void **)this + 2)) )
          {
            StackCookiea = (struct IWICBitmapSourceVtbl *)v20;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 4))(*(_DWORD *)(*(_DWORD *)v20 + 4), v20);
            v10 = StackCookiea;
LABEL_10:
            if ( ImageResources >= 0 )
            {
              LODWORD(v17) = a3;
              HIDWORD(v17) = -HIDWORD(a3);
              if ( Create32BitHBITMAP(&v22, (const struct tagSIZE *)a5, (void **)&v13->lpVtbl, v14) >= 0
                && ((ImageResources = ULongLongToULong(4LL * (unsigned int)a3, (unsigned int *)&v17), ImageResources < 0)
                 || (ImageResources = ULongLongToULong(HIDWORD(a3) * (unsigned __int64)(unsigned int)v17, &v18),
                     ImageResources < 0)
                 || (ImageResources = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, _DWORD, struct IWICBitmapSourceVtbl *, unsigned int, int))v10->QueryInterface
                                       + 7))(
                                        *((_DWORD *)v10->QueryInterface + 7),
                                        StackCookiea,
                                        0,
                                        (struct IWICBitmapSourceVtbl *)v17,
                                        v18,
                                        v22.unused),
                     ImageResources < 0)) )
              {
                DeleteObject(*a5);
                v11 = a5;
                *a5 = 0;
              }
              else
              {
                v11 = a5;
              }
              if ( !*v11 )
                ImageResources = -2147467259;
              (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))StackCookiea->QueryInterface + 2))(
                *((_DWORD *)StackCookiea->QueryInterface + 2),
                StackCookiea);
            }
            goto LABEL_19;
          }
          ImageResources = (*(int (__thiscall **)(_DWORD, _DWORD, struct IWICImagingFactory **))(**((_DWORD **)this + 3)
                                                                                               + 32))(
                             *(_DWORD *)(**((_DWORD **)this + 3) + 32),
                             *((_DWORD *)this + 3),
                             &v23);
          if ( ImageResources >= 0 )
          {
            ImageResources = WICCreateOrientedBitmapSource(
                               (int)v20,
                               *((int **)this + 4),
                               v23,
                               (struct IWICBitmapSource *)&v17,
                               v13,
                               (struct IWICBitmapSource **)v14);
            ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))v23->lpVtbl->Release)(
              v23->lpVtbl->Release,
              v23);
            v10 = (struct IWICBitmapSourceVtbl *)v17;
            StackCookiea = (struct IWICBitmapSourceVtbl *)v17;
            goto LABEL_10;
          }
        }
LABEL_19:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
LABEL_20:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      }
    }
  }
  if ( v19 )
  {
    if ( ImageResources >= 0 )
      unused = v22.unused;
    *v19 = (void *)unused;
  }
  return ImageResources;
}
