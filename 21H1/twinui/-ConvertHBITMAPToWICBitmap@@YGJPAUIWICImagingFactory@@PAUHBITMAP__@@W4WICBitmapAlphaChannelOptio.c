/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x1036A3C0
 * Callers:
 *     ?GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036AC0F (-GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x103CD87F (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x103CE968 (-SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F (-_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge ConvertHBITMAPToWICBitmap@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IWICImagingFactory *a3,
        HBITMAP a4,
        enum WICBitmapAlphaChannelOption a5,
        struct IWICBitmapSource **a6)
{
  LPVOID v6; // esi
  HRESULT v7; // esi
  _DWORD **v10; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  *(_DWORD *)a4 = 0;
  ppv = a2;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    v6 = ppv;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v7 < 0 )
      goto LABEL_8;
    v6 = ppv;
  }
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, struct IWICImagingFactory *, _DWORD ***))(*(_DWORD *)v6 + 84))(
         *(_DWORD *)(*(_DWORD *)v6 + 84),
         v6,
         a1,
         0,
         a3,
         &v10);
  if ( v7 >= 0 )
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, HBITMAP))**v10)(
           **v10,
           v10,
           &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
           a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
LABEL_8:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
