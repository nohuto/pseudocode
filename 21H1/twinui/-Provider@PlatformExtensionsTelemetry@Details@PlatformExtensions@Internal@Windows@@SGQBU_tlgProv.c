/*
 * XREFs of ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProvider_t@@XZ @ 0x10215308
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHS.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@0PAGI@Z @ 0x1021719A (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHST.c)
 * Callees:
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAEPAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1021643E (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

const struct _tlgProvider_t *__stdcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_)
                                         + 4);
}
