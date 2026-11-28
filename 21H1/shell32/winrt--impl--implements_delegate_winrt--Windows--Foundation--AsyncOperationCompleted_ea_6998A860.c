/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::QueryInterface @ 0x6998A860
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YG_NABUguid@0@0@Z @ 0x69983C8B (--8winrt@@YG_NABUguid@0@0@Z.c)
 *     ?make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z @ 0x6998502E (-make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z.c)
 */

int __stdcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::QueryInterface(
        volatile signed __int32 *a1,
        int a2,
        void ***a3)
{
  if ( winrt::operator==(
         a2,
         (int)winrt::impl::guid_storage<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>>::value)
    || winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::Windows::Foundation::IUnknown>::value)
    || winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::impl::IAgileObject>::value) )
  {
    *a3 = (void **)a1;
    _InterlockedExchangeAdd(a1 + 2, 1u);
    return 0;
  }
  else if ( winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::impl::IMarshal>::value) )
  {
    return winrt::impl::make_marshaler((void *)a1, a3);
  }
  else
  {
    *a3 = 0;
    return -2147467262;
  }
}
