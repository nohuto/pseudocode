/*
 * XREFs of ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45
 * Callers:
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x6990C1B9 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PR.c)
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAUIStorageProviderInfo@@@Z @ 0x6990C25F (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAUIStorageProviderInf.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z.c)
 *     _ShouldUseStorageProviderViews@4 @ 0x69A5C04E (_ShouldUseStorageProviderViews@4.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x69A768BC (-IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProvider.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ @ 0x699858EE (--R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ.c)
 */

char Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered()
{
  bool *v1; // [esp+4h] [ebp-Ch] BYREF
  char v2; // [esp+Bh] [ebp-5h] BYREF

  v2 = 1;
  v1 = (bool *)&v2;
  _lambda_647f25926e1efa3bbb3940eead9b1d79_::operator()(&v1);
  return v2;
}
