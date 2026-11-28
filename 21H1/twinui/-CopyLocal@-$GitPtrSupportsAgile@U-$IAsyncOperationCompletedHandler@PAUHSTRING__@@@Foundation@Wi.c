/*
 * XREFs of ?CopyLocal@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@@Internal@Windows@@QAEJABU_GUID@@PAPAX@Z @ 0x101C2554
 * Callers:
 *     ?FireCompletion@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEJXZ @ 0x101C2C00 (-FireCompletion@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Wind.c)
 *     ?GetOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGJPAPAU?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@3@@Z @ 0x101C3370 (-GetOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windo.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>>::CopyLocal(
        Microsoft::WRL::AgileRef *this,
        int a2,
        void **a3)
{
  if ( *(_DWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_b79a741f_7fb5_50ae_9e99_911201ec3d41, a3);
  *a3 = 0;
  return -2147024809;
}
