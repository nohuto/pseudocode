/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUStorageFolder@Storage@Windows@1@AEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x1801237D0
 * Callers:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x1801239DC (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180123544 (--$wait_for_completed@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windo.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUIAsyncInfo@123@XZ @ 0x1801FDB80 (--$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AUIAsyn.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1802028B4 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
winrt *__fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>(
        winrt *this,
        __int64 **a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rdi
  __int64 (__fastcall *v6)(__int64 *, void **); // rbx
  void **v7; // rax
  unsigned int v8; // eax
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  v10[1] = this;
  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::Foundation::IAsyncInfo>(a2, v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v10[0] + 56LL))(v10[0], &v11);
  winrt::check_hresult(v4);
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)v10);
  if ( !v11 )
    winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>(a2);
  *(_QWORD *)this = 0LL;
  v5 = *a2;
  v6 = *(__int64 (__fastcall **)(__int64 *, void **))(*v5 + 64);
  v7 = winrt::put_abi(this, (struct IUnknown *)*v5);
  v8 = v6(v5, v7);
  winrt::check_hresult(v8);
  return this;
}
