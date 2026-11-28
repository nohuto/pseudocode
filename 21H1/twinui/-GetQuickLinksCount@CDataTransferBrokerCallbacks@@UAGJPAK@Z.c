/*
 * XREFs of ?GetQuickLinksCount@CDataTransferBrokerCallbacks@@UAGJPAK@Z @ 0x100D11A0
 * Callers:
 *     ?GetTrustLevel@?$AsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@V?$CBasicResult@E$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@WGA@AGJPAW4TrustLevel@@@Z @ 0x10156710 (-GetTrustLevel@-$AsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationComp.c)
 * Callees:
 *     <none>
 */

int __stdcall CDataTransferBrokerCallbacks::GetQuickLinksCount(CDataTransferBrokerCallbacks *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 32);
  return 0;
}
