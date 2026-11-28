/*
 * XREFs of ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18013643C
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180265198 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802791E0 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@_W.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18027A0BC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802A6490 (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 * Callees:
 *     WINRT_WindowsGetStringRawBuffer @ 0x18014BAF2 (WINRT_WindowsGetStringRawBuffer.c)
 */

PCWSTR *__fastcall winrt::hstring::operator std::wstring_view(HSTRING *a1, PCWSTR *a2)
{
  UINT32 length; // [rsp+30h] [rbp+8h] BYREF

  *a2 = WINRT_WindowsGetStringRawBuffer(*a1, &length);
  a2[1] = (PCWSTR)length;
  return a2;
}
