/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x103C405C
 * Callers:
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AAEJPAUIStream@@PAPAUISharedBitmap@@@Z @ 0x103C4C9A (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AAEJPAUIStream@@PAPAUISharedBitmap@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x103C3E81 (-Convert32bppIWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPAU1@@Z @ 0x103C3F73 (-ConvertIWICBitmapSourcePixelFormat@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPA.c)
 */

int __userpurge ConvertIWICBitmapSourceTo32bppHBITMAP@<eax>(
        int a1@<edx>,
        struct IWICBitmapSourceVtbl *a2@<ecx>,
        HBITMAP *a3,
        struct IWICImagingFactory *a4,
        HBITMAP *a5)
{
  int v6; // esi
  struct IWICImagingFactory *v8; // [esp+0h] [ebp-14h]
  struct IWICBitmapSource **v9; // [esp+4h] [ebp-10h]
  struct IWICBitmapSource v11; // [esp+10h] [ebp-4h] BYREF

  v11.lpVtbl = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v6 = ConvertIWICBitmapSourcePixelFormat(a1, a2, &v11, GUID_WICPixelFormat32bppBGRA, v8, v9);
  if ( v6 >= 0 )
    v6 = Convert32bppIWICBitmapSourceToHBITMAP((int *)v11.lpVtbl, a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v6;
}
