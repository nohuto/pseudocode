/*
 * XREFs of ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AAEJPBG@Z @ 0x103A8CA2 (-ForceAppShutdown@StoreFrontHelper@@AAEJPBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AAEJPBG0@Z @ 0x103A9007 (-ResumeApp@StoreFrontHelper@@AAEJPBG0@Z.c)
 *     ?WnfCallback@StoreFrontHelper@@AAEJXZ @ 0x103A9210 (-WnfCallback@StoreFrontHelper@@AAEJXZ.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A9375 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Mic.c)
 *     ?GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A953F (-GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PAUNotificationData@@@Z @ 0x103AA7CE (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIToastNotificationManag.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@@Z @ 0x103AAA13 (-_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@1@Z @ 0x103AAC20 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@Wi.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PAUHSTRING__@@@Z @ 0x103AAE51 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@.c)
 * Callees:
 *     ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QAEPAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x100ED36D (-get@-$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QAEPAVStoreFrontHelperTelemetry@@P6.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z @ 0x100EDDCC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z.c)
 */

void StoreFrontHelperTelemetry::TraceLoggingInfo(char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // eax
  va_list va; // [esp+Ch] [ebp+Ch] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<StoreFrontHelperTelemetry>::get(_lambda_da0672f0f539bbf46eecc71389a521b9_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, (bool)va, a1, va);
}
