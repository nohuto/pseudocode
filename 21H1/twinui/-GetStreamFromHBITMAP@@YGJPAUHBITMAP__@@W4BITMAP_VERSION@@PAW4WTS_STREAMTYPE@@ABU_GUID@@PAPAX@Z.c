/*
 * XREFs of ?GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036AC0F
 * Callers:
 *     ?GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036ACEB (-GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x1030469B (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x1036A3C0 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 */

HRESULT __thiscall GetStreamFromHBITMAP(void *this, _DWORD *a2, int a3, _DWORD *a4)
{
  HRESULT StreamOfWICBitmapSourceWithOptions; // esi
  __int64 v7; // [esp-10h] [ebp-2Ch]
  enum WICBitmapAlphaChannelOption v8; // [esp+0h] [ebp-1Ch]
  struct IWICBitmapSource **v9; // [esp+4h] [ebp-18h]
  HBITMAP__ v10; // [esp+10h] [ebp-Ch] BYREF
  _DWORD **v11; // [esp+14h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  *a2 = 2;
  *a4 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                         &CLSID_WICImagingFactory2,
                                         0,
                                         1u,
                                         &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                         &ppv);
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v10.unused = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10.unused);
    StreamOfWICBitmapSourceWithOptions = ConvertHBITMAPToWICBitmap((int)this, ppv, 0, &v10, v8, v9);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      v11 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      LODWORD(v7) = GUID_WICPixelFormat32bppBGRA.Data1;
      HIDWORD(v7) = *(_DWORD *)&GUID_WICPixelFormat32bppBGRA.Data2;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             ppv,
                                             v10.unused,
                                             (int)&GUID_ContainerFormatBmp,
                                             1,
                                             (int *)&v11,
                                             v7,
                                             *(_QWORD *)GUID_WICPixelFormat32bppBGRA.Data4);
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        StreamOfWICBitmapSourceWithOptions = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v11)(
                                               **v11,
                                               v11,
                                               &_GUID_0000000c_0000_0000_c000_000000000046,
                                               a4);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10.unused);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return StreamOfWICBitmapSourceWithOptions;
}
