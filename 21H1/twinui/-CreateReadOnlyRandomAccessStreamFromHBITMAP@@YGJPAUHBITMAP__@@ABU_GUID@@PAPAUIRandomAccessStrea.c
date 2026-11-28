/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9D18
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FAB50 (-Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x1030469B (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YGJPAUIStream@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9DEA (-CreateReadOnlyRandomAccessStreamOverStream@@YGJPAUIStream@@PAPAUIRandomAccessStream@Streams@Sto.c)
 */

HRESULT __userpurge CreateReadOnlyRandomAccessStreamFromHBITMAP@<eax>(
        int a1@<ecx>,
        HBITMAP a2,
        const struct _GUID *a3,
        struct Windows::Storage::Streams::IRandomAccessStream **a4)
{
  HRESULT StreamOfWICBitmapSourceWithOptions; // esi
  LPVOID v5; // edi
  __int64 v7; // [esp-10h] [ebp-2Ch]
  struct IStream *v8; // [esp+0h] [ebp-1Ch]
  struct Windows::Storage::Streams::IRandomAccessStream **v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  v11 = a1;
  *(_DWORD *)a2 = 0;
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
    v10 = 0;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    StreamOfWICBitmapSourceWithOptions = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, _DWORD, int *))(*(_DWORD *)v5 + 84))(
                                           *(_DWORD *)(*(_DWORD *)v5 + 84),
                                           v5,
                                           v11,
                                           0,
                                           0,
                                           &v10);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      v11 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      LODWORD(v7) = GUID_WICPixelFormat32bppBGRA.Data1;
      HIDWORD(v7) = *(_DWORD *)&GUID_WICPixelFormat32bppBGRA.Data2;
      StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                             ppv,
                                             v10,
                                             (int)&GUID_ContainerFormatBmp,
                                             0,
                                             &v11,
                                             v7,
                                             *(_QWORD *)GUID_WICPixelFormat32bppBGRA.Data4);
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        StreamOfWICBitmapSourceWithOptions = CreateReadOnlyRandomAccessStreamOverStream(v8, v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return StreamOfWICBitmapSourceWithOptions;
}
