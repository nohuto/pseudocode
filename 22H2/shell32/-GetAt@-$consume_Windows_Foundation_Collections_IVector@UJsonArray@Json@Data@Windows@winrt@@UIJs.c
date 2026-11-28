/*
 * XREFs of ?GetAt@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA?AUIJsonValue@Json@Data@Windows@3@I@Z @ 0x180148A08
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x180148504 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1802028B4 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
winrt *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::GetAt(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        winrt *a2,
        unsigned int a3)
{
  __int64 v5; // rbx
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD, void **); // rdi
  void **v8; // rax
  unsigned int v9; // eax
  _QWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v11[1] = a2;
  v5 = 0LL;
  *(_QWORD *)a2 = 0LL;
  v6 = *a1;
  if ( v6 )
  {
    v12 = 0LL;
    (**v6)(
      v6,
      &winrt::impl::guid_storage<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>>::value,
      &v12);
    v5 = v12;
  }
  v11[0] = v5;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v5 + 48LL);
  v8 = winrt::put_abi(a2, (struct IUnknown *)a2);
  v9 = v7(v5, a3, v8);
  winrt::check_hresult(v9);
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)v11);
  return a2;
}
