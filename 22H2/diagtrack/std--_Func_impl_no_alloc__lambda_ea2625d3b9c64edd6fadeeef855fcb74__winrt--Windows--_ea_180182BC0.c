/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x180182BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x1801324C0 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x1801815C4 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rbx
  HSTRING string[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  winrt::param::hstring::hstring(string, L"XboxUserId");
  winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(v2, a2, string);
  return a2;
}
