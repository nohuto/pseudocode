/*
 * XREFs of ?TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FBA3E
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@@Z @ 0x1036A094 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PAUHBITMAP__@@@@@Details@WRL@Microsoft@@YGJPAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QAV?$CAutoHandle@PAUHBITMAP__@@@@@Z @ 0x103F8A64 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 *     ?_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z @ 0x103FC5C6 (-_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z.c)
 */

int __fastcall CScreenShooter::TakeSharableScreenshot(int a1, int *a2)
{
  int v3; // esi
  int v4; // eax
  HWND v6; // [esp+0h] [ebp-14h]
  HBITMAP *v7; // [esp+4h] [ebp-10h]
  HGDIOBJ ho; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  ho = 0;
  *a2 = 0;
  v3 = CScreenShooter::_TakeScreenshot(v6, v7);
  if ( v3 >= 0 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
           &v9,
           (int)&ho);
    if ( v3 >= 0 )
    {
      v4 = v9;
      v9 = 0;
      *a2 = v4;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  if ( ho )
    DeleteObject(ho);
  return v3;
}
