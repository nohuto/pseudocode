/*
 * XREFs of ??$AsAgile@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@YGJPAU?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PAVAgileRef@01@@Z @ 0x10328C0B
 * Callers:
 *     ?PutOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGJPAU?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@3@@Z @ 0x1032C880 (-PutOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PAU-$IVectorView@PAVUpdateFiles.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>>(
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
             &_GUID_563f2dab_2814_583b_988f_f5cf942362ac,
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
