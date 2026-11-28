/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180147A7C
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAppExtension@AppExtensions@ApplicationModel@Windows@1@AEBU?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@51@@Z @ 0x180147C04 (--$wait_get@U-$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foun.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WaitForSingleObject @ 0x1801155CF (WINRT_WaitForSingleObject.c)
 *     WINRT_CreateEventW @ 0x180115836 (WINRT_CreateEventW.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension_::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb___ @ 0x1801462A0 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--ApplicationModel--App.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801FD890 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 */

DWORD __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>>(
        __int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  DWORD result; // eax
  HANDLE v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  EventW = WINRT_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)winrt::check_pointer<void>(EventW);
  v9[1] = 0LL;
  v9[0] = v3;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension_::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb___(
    &v10,
    v9);
  v4 = *a1;
  v5 = **a1;
  v6 = v10;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 48))(v4, v10);
  winrt::check_hresult(v7);
  result = WINRT_WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v6 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  return result;
}
