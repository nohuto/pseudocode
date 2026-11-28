/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180123480
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIStorageItem@Storage@Windows@1@AEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x1801236CC (--$wait_get@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WaitForSingleObject @ 0x1801155CF (WINRT_WaitForSingleObject.c)
 *     WINRT_CreateEventW @ 0x180115836 (WINRT_CreateEventW.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_141beb1e0dd830a24577016cb304b4a5___ @ 0x180122A5C (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--IStorageItem.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801FD890 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
DWORD __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::IStorageItem>>(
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
  winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_141beb1e0dd830a24577016cb304b4a5___(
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
