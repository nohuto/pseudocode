/*
 * XREFs of ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241
 * Callers:
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MAEXXZ @ 0x6990A3A0 (-StopActivity@HandleAssociationChange@IconCacheTelemetry@@MAEXXZ.c)
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MAEXXZ @ 0x6990A500 (-StopActivity@InitializeCache@IconCacheTelemetry@@MAEXXZ.c)
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MAEXXZ @ 0x6990A580 (-StopActivity@LoadCache@IconCacheTelemetry@@MAEXXZ.c)
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QAEXXZ @ 0x69910381 (-StartActivity@InitializeCache@IconCacheTelemetry@@QAEXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QAEXXZ @ 0x699103EC (-StartActivity@LoadCache@IconCacheTelemetry@@QAEXXZ.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ @ 0x69922074 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69922466 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MAEXXZ @ 0x69922630 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69923A77 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QAEXXZ @ 0x699637F8 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QAEXXZ.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QAEXXZ @ 0x69978B6A (-StartActivity@SaveCache@IconCacheTelemetry@@QAEXXZ.c)
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MAEXXZ @ 0x699793B0 (-StopActivity@SaveCache@IconCacheTelemetry@@MAEXXZ.c)
 *     ??1ExtractIconW@IconCacheTelemetry@@QAE@XZ @ 0x69AA5893 (--1ExtractIconW@IconCacheTelemetry@@QAE@XZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QAE@XZ @ 0x69AA5913 (--1InitializeCache@IconCacheTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8 (--_GRefAndObject@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69AA5E60 (-NotifyFailure@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QAEPAVIconCacheLogging@@P6AXXZ@Z @ 0x699239F6 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QAEPAVIconCacheLogging@@P6AXXZ@Z.c)
 */

struct IconCacheLogging *__stdcall IconCacheLogging::Instance()
{
  return (struct IconCacheLogging *)wil::details::static_lazy<IconCacheLogging>::get(_lambda_112ee03afebb2eba29136e683246f840_::_lambda_invoker_cdecl_);
}
