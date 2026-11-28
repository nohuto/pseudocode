/*
 * XREFs of ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x103CDC18
 * Callers:
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAU_GUID@@PAPAUIWICBitmapFrameDecode@@@Z @ 0x103CD768 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSou.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x103CD902 (-WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMeta.c)
 *     ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x103CDA1E (-WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQu.c)
 *     ?WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z @ 0x103CDB74 (-WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z.c)
 */

int __userpurge WICOrientateFrame@<eax>(
        void *a1@<edx>,
        int *a2@<ecx>,
        struct IWICBitmapSourceVtbl *a3,
        struct IWICBitmapDecoder *a4,
        struct IWICBitmapSource *a5,
        bool a6,
        struct IWICBitmapSource **a7)
{
  int v7; // ebx
  int v8; // eax
  struct IWICImagingFactoryVtbl *QueryInterface; // eax
  struct IWICImagingFactory *v11; // [esp-4h] [ebp-18h]
  struct IWICMetadataQueryReader *v12; // [esp+0h] [ebp-14h]
  struct IWICBitmapSource **v13; // [esp+4h] [ebp-10h]
  struct IWICImagingFactory *v15; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  a5->lpVtbl = 0;
  if ( !WICIsOrientationSupported(a1) )
  {
    a5->lpVtbl = a3;
    v11 = (struct IWICImagingFactory *)a3;
    QueryInterface = (struct IWICImagingFactoryVtbl *)a3->QueryInterface;
    goto LABEL_9;
  }
  v15 = 0;
  if ( (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, struct IWICImagingFactory **))a3->QueryInterface
        + 8))(
         *((_DWORD *)a3->QueryInterface + 8),
         a3,
         &v15) < 0 )
  {
    a5->lpVtbl = a3;
    QueryInterface = (struct IWICImagingFactoryVtbl *)a3->QueryInterface;
    v11 = (struct IWICImagingFactory *)a3;
LABEL_9:
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))QueryInterface->AddRef)(
      QueryInterface->AddRef,
      v11);
    return v7;
  }
  if ( (_BYTE)a4 )
    v8 = WICCreateCachedOrientedBitmapSource(a3, (int)a2, v15, a5, v12, v13);
  else
    v8 = WICCreateOrientedBitmapSource((int)a3, a2, v15, a5, v12, v13);
  v7 = v8;
  ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))v15->lpVtbl->Release)(
    v15->lpVtbl->Release,
    v15);
  return v7;
}
