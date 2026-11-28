/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180095A48
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA5FC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x180277D74 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180094E54 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x180095C04 (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  std::_Mutex_base *v4; // rdi
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  char **v12; // rcx
  __int64 *v13; // rsi
  __int64 v14; // rbx
  bool v15; // bl
  __m128i v16; // [rsp+28h] [rbp-39h] BYREF
  __m128i v17; // [rsp+38h] [rbp-29h] BYREF
  char *v18; // [rsp+48h] [rbp-19h]
  char *v19[4]; // [rsp+50h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+70h] [rbp+Fh] BYREF
  int v21; // [rsp+90h] [rbp+2Fh]
  __int64 v22; // [rsp+98h] [rbp+37h]

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v18 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v19, (__int64)a2, 0);
  v17 = (__m128i)(unsigned __int64)word_1802F2BE8;
  v16.m128i_i64[0] = (__int64)L"-";
  v16.m128i_i64[1] = 1LL;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAll((char *)v19, (__int128 *)v16.m128i_i8, &v17, 1) >= 0 )
  {
    std::wstring::wstring(Src, word_1802F2BE8);
    v21 = 0x200000;
    v22 = 0LL;
    v16 = *(__m128i *)&off_1802DD7F8;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v16, v6, v7);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-");
    v12 = v19;
    if ( v19[3] >= (char *)8 )
      v12 = (char **)v19[0];
    v16.m128i_i64[0] = (__int64)v12;
    v16.m128i_i64[1] = (__int64)v19[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v16, v10, v11);
    v13 = (__int64 *)*((_QWORD *)this + 76);
    v16.m128i_i64[0] = (__int64)Src;
    v14 = *v13;
    v17.m128i_i64[0] = *v13;
    while ( (__int64 *)v14 != v13
         && !(unsigned __int8)lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
                                &v16,
                                v14 + 32) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v17);
      v14 = v17.m128i_i64[0];
    }
    v15 = v14 != *((_QWORD *)this + 76);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v19);
    std::_Mutex_base::unlock(v4);
    return v15;
  }
  else
  {
    std::wstring::_Tidy_deallocate(v19);
    std::_Mutex_base::unlock(v4);
    return 0;
  }
}
