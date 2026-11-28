/*
 * XREFs of ?Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ @ 0x10145962
 * Callers:
 *     ??1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAE@XZ @ 0x10300BAF (--1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAE@XZ.c)
 *     ??1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAE@XZ @ 0x10300C10 (--1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAE@XZ.c)
 *     ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z @ 0x10300E30 (-GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10301070 (-NotifyFailure@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflect.c)
 *     ?SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z @ 0x103011B0 (-SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z.c)
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAEXPBG@Z @ 0x10301643 (-StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAEXP.c)
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAEXPBG@Z @ 0x103016BD (-StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10301737 (-Stop@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MAEXXZ @ 0x10301810 (-StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MAEXXZ @ 0x10301980 (-StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10301D12 (-reset@-$shared_object@V-$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_.c)
 *     ?zInternalStart@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x10301D72 (-zInternalStart@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflec.c)
 * Callees:
 *     ?get@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QAEPAVInkWorkspaceHostedAppsManagerLogging@@P6AXXZ@Z @ 0x10301CAA (-get@-$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QAEPAVInkWorkspaceHosted.c)
 */

struct InkWorkspaceHostedAppsManagerLogging *__stdcall InkWorkspaceHostedAppsManagerLogging::Instance()
{
  return (struct InkWorkspaceHostedAppsManagerLogging *)wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::get(_lambda_d362e276438fa93d25233302a7b05f0c_::_lambda_invoker_cdecl_);
}
