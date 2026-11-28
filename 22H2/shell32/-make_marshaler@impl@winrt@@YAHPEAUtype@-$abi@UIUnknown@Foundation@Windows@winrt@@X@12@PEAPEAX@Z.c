/*
 * XREFs of ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x180202860
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_141beb1e0dd830a24577016cb304b4a5___::QueryInterface @ 0x180123FE0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winr.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_14d14f4cce37e3f51f99b16c89cd6321___::QueryInterface @ 0x180124070 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_180124070.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::QueryInterface @ 0x180124100 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb___::QueryInterface @ 0x18014B5F0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18014B5F0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService___lambda_dbaa4a65b4df19dff3a8d052f849b926___::QueryInterface @ 0x18014B680 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18014B680.c)
 *     ?QueryInterface@?$weak_ref@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18014B770 (-QueryInterface@-$weak_ref@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z.c)
 *     ?query_interface@?$root_implements@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x18014CE94 (-query_interface@-$root_implements@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@Deskt.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___::QueryInterface @ 0x180200930 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_180200930.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z @ 0x1801FDE98 (--0marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 */

__int64 __fastcall winrt::impl::make_marshaler(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = `winrt::impl::make_marshaler'::`2'::marshaler::marshaler((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
