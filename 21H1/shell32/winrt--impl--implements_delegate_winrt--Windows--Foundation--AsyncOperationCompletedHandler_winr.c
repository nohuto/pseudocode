/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___::QueryInterface @ 0x699848B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YG_NABUguid@0@0@Z @ 0x69983C8B (--8winrt@@YG_NABUguid@0@0@Z.c)
 *     ?make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z @ 0x6998502E (-make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z.c)
 */

int __stdcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___::QueryInterface(
        int a1,
        int a2,
        _DWORD *a3)
{
  if ( winrt::operator==(
         a2,
         (int)winrt::impl::guid_storage<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Internal::System::HostShellExecuteResult>>::value)
    || winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::Windows::Foundation::IUnknown>::value)
    || winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::impl::IAgileObject>::value) )
  {
    *a3 = a1;
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 1u);
    return 0;
  }
  else if ( winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::impl::IMarshal>::value) )
  {
    return winrt::impl::make_marshaler(a1, a3);
  }
  else
  {
    *a3 = 0;
    return -2147467262;
  }
}
