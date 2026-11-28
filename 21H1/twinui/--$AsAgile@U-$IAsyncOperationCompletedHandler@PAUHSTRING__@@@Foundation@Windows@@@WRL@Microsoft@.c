/*
 * XREFs of ??$AsAgile@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@@WRL@Microsoft@@YGJPAU?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@PAVAgileRef@01@@Z @ 0x101BDCEA
 * Callers:
 *     ?PutOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGJPAU?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@3@@Z @ 0x101C4400 (-PutOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  int v3; // esi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppAgileReference);
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_b79a741f_7fb5_50ae_9e99_911201ec3d41,
             pUnk,
             ppAgileReference);
  }
  else
  {
    v5 = (int)*ppAgileReference;
    v7 = 0;
    v8 = v5;
    *ppAgileReference = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v7);
  }
  return v3;
}
