/*
 * XREFs of ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x6992F66B
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IAEJPBG@Z @ 0x6992F53E (-_DecodeImage@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAPAUIWICBitmapFrameDecode@@PAU_GUID@@@Z @ 0x69CC0228 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWIC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z @ 0x69927FFD (-WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x6992F6FE (-WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQu.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x69C8D087 (-WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMeta.c)
 */

int __userpurge WICOrientateFrame@<eax>(
        void *a1@<edx>,
        struct IWICImagingFactory *a2,
        struct IWICBitmapDecoder *a3,
        struct IWICBitmapSource *a4,
        bool a5,
        struct IWICBitmapSource **a6)
{
  struct IWICImagingFactoryVtbl *lpVtbl; // eax
  int v7; // eax
  int v8; // edi
  struct IWICMetadataQueryReader *v10; // [esp+0h] [ebp-1Ch]
  struct IWICBitmapSource **v11; // [esp+4h] [ebp-18h]
  struct IWICImagingFactory *v12; // [esp+14h] [ebp-8h] BYREF

  a4->lpVtbl = 0;
  if ( WICIsOrientationSupported(a1)
    && (lpVtbl = a2->lpVtbl,
        v12 = 0,
        ((int (__thiscall *)(HRESULT (__stdcall *)(IWICImagingFactory *, const GUID *const, const GUID *, IWICBitmapEncoder **), struct IWICImagingFactory *, struct IWICImagingFactory **))lpVtbl->CreateEncoder)(
          lpVtbl->CreateEncoder,
          a2,
          &v12) >= 0) )
  {
    if ( (_BYTE)a3 )
      v7 = WICCreateCachedOrientedBitmapSource(v12, a4, v10, v11);
    else
      v7 = WICCreateOrientedBitmapSource(v12, a4, v10, v11);
    v8 = v7;
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))v12->lpVtbl->Release)(
      v12->lpVtbl->Release,
      v12);
  }
  else
  {
    a4->lpVtbl = (struct IWICBitmapSourceVtbl *)a2;
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
    return 0;
  }
  return v8;
}
