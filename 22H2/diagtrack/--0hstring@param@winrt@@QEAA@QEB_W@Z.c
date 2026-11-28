/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x1801324C0
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180119B18 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     std::_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x180182BC0 (std--_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt--Windows--_ea_180182BC0.c)
 *     ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802783B0 (-GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_str.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180278900 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802791E0 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@_W.c)
 *     std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x18027A570 (std--_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt--Windows--_ea_18027A570.c)
 *     std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x18027A680 (std--_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt--Windows--_ea_18027A680.c)
 * Callees:
 *     WINRT_WindowsCreateStringReference @ 0x18014B8BB (WINRT_WindowsCreateStringReference.c)
 */

HSTRING *__fastcall winrt::param::hstring::hstring(HSTRING *string, PCWSTR sourceString)
{
  __int64 v3; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( sourceString[v3] );
  WINRT_WindowsCreateStringReference(sourceString, v3, (HSTRING_HEADER *)(string + 1), string);
  return string;
}
