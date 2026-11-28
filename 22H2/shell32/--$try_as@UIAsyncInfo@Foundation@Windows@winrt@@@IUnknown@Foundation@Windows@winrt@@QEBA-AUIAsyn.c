/*
 * XREFs of ??$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUIAsyncInfo@123@XZ @ 0x1801FDB80
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIStorageItem@Storage@Windows@1@AEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x1801236CC (--$wait_get@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@.c)
 *     ??$wait_get@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUStorageFolder@Storage@Windows@1@AEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x1801237D0 (--$wait_get@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@.c)
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x1801238D4 (--$wait_get@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU-$IAsyncOperati.c)
 *     ??$wait_get@U?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAppExtension@AppExtensions@ApplicationModel@Windows@1@AEBU?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@51@@Z @ 0x180147C04 (--$wait_get@U-$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foun.c)
 *     ??$wait_get@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIrisService@Iris@Services@WindowsUdk@1@AEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@@Z @ 0x180147D08 (--$wait_get@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::Foundation::IAsyncInfo>(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, void *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &winrt::impl::guid_storage<winrt::Windows::Foundation::IAsyncInfo>::value, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
