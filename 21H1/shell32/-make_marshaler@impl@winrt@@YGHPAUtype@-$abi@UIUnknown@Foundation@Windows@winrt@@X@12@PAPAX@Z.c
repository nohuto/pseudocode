/*
 * XREFs of ?make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z @ 0x6998502E
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___::QueryInterface @ 0x699848B0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winr.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_2bbf75d847c9021621dfb8e5abe88126___::QueryInterface @ 0x6998A760 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_6998A760.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_b70cc2aab6af57d6ecd884062e0ca67e___::QueryInterface @ 0x6998A7E0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_6998A7E0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::QueryInterface @ 0x6998A860 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_6998A860.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PAPAX@Z@QAE@0@Z @ 0x69983BD4 (--0marshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@.c)
 */

int __fastcall winrt::impl::make_marshaler(void *a1, void ***a2)
{
  void **v4; // eax
  void **v5; // eax

  v4 = (void **)operator new(0x10u);
  if ( v4 )
    v5 = `winrt::impl::make_marshaler'::`2'::marshaler::marshaler(v4, a1);
  else
    v5 = 0;
  *a2 = v5;
  return v5 != 0 ? 0 : -2147024882;
}
