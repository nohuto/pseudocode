/*
 * XREFs of ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x6992F6FE
 * Callers:
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x6992F66B (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70 (-CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x6992F7B0 (-WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge WICCreateOrientedBitmapSource@<eax>(
        int a1@<edx>,
        int *a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        struct IWICMetadataQueryReader *a5,
        struct IWICBitmapSource **a6)
{
  int v7; // edi
  int v8; // eax
  void *v9; // ecx
  struct IWICMetadataQueryReader *v11; // [esp+0h] [ebp-20h]
  enum WICBitmapTransformOptions *v12; // [esp+4h] [ebp-1Ch]
  void *v15; // [esp+18h] [ebp-8h] BYREF

  a4->lpVtbl = 0;
  v7 = WICGetTransformOptionFromMetadata(v11, v12);
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v15 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int *, void **))(v8 + 52))(*(_DWORD *)(v8 + 52), a2, &v15);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v15 + 32))(
             *(_DWORD *)(*(_DWORD *)v15 + 32),
             v15,
             a1,
             0);
      if ( v7 >= 0 )
      {
        v9 = v15;
        a4->lpVtbl = (struct IWICBitmapSourceVtbl *)v15;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
  }
  return v7;
}
