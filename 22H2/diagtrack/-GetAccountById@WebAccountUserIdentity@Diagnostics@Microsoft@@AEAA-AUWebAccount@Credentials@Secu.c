/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18027A0BC
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18011A5D0 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A7DC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18011A870 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18011AA60 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18011B304 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18013643C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18027A260 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3,
        _BYTE *a4)
{
  char v8; // di
  __int64 v9; // r8
  HSTRING *v10; // rax
  __m128i *v11; // rax
  bool v12; // si
  HSTRING *v13; // rax
  __m128i *v14; // rax
  bool v15; // si
  void (__fastcall ***v17)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-28h] BYREF
  __m128i v18; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR v19[2]; // [rsp+40h] [rbp-10h] BYREF

  v8 = 0;
  v17 = 0LL;
  v12 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v17) >= 0 )
  {
    v10 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                       &v17,
                       &v18);
    v8 = 1;
    v11 = (__m128i *)winrt::hstring::operator std::wstring_view(v10, v19);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v11->m128i_i64[0],
           _mm_srli_si128(*v11, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v12 = 1;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v18);
  }
  if ( v12 )
    goto LABEL_19;
  v15 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v17,
              v9) >= 0 )
  {
    v13 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                       &v17,
                       &v18);
    v8 |= 4u;
    v14 = (__m128i *)winrt::hstring::operator std::wstring_view(v13, v19);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v14->m128i_i64[0],
           _mm_srli_si128(*v14, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v15 = 1;
    }
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v18);
  if ( v15 )
  {
LABEL_19:
    *a4 = 1;
    goto LABEL_20;
  }
  v18 = *(__m128i *)a3;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v18, &v17) >= 0 )
  {
    *a4 = 0;
LABEL_20:
    *a2 = v17;
    return a2;
  }
  *a2 = 0LL;
  if ( v17 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
  return a2;
}
