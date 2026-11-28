/*
 * XREFs of ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E
 * Callers:
 *     ??$IconOverlayHandlers_RegistryQueried@AAH@CloudFilesTelemetry@@SGXAAH@Z @ 0x69902567 (--$IconOverlayHandlers_RegistryQueried@AAH@CloudFilesTelemetry@@SGXAAH@Z.c)
 *     ?Provider@CloudFileProvider@@SGQBU_tlgProvider_t@@XZ @ 0x69902595 (-Provider@CloudFileProvider@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z @ 0x6990CD6B (-AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N3@Z @ 0x6999481E (-GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverla.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z @ 0x69ADD454 (--$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z.c)
 *     ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QAE@XZ @ 0x69B32C0E (--1ItemsUnavailableDialog@CloudFilesTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69B32C6F (--_GRefAndObject@-$shared_object@V-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsP.c)
 *     ?NotifyFailure@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69B33DF0 (-NotifyFailure@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QAEXXZ @ 0x69B340B5 (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QAEXXZ.c)
 *     ?StopActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@MAEXXZ @ 0x69B344B0 (-StopActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@MAEXXZ.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x69B34BF3 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0I.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z @ 0x69BD0735 (--$CloudDeleteFileDialogLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z.c)
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ @ 0x69BF571A (-OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ.c)
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ @ 0x69BF5761 (-OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ.c)
 *     ??$CloudRecycleLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z @ 0x69BFD99E (--$CloudRecycleLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z.c)
 *     ??1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAE@XZ @ 0x69C11F30 (--1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAE@XZ.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAEXXZ @ 0x69C15D77 (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C15E8F (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StopActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@MAEXXZ @ 0x69C15F70 (-StopActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@MAEXXZ.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QAEPAVCloudFileProvider@@P6AXXZ@Z @ 0x699025B4 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QAEPAVCloudFileProvider@@P6AXXZ@Z.c)
 */

struct CloudFileProvider *__stdcall CloudFileProvider::Instance()
{
  return (struct CloudFileProvider *)wil::details::static_lazy<CloudFileProvider>::get(_lambda_a0942e15b2f4f89fd8da58c2c7566793_::_lambda_invoker_cdecl_);
}
