/*
 * XREFs of ?AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180169674
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180169834 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180169AA8 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EC90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180066250 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010AE48 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFieldsForNativeAggregators(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  void *v6; // rcx
  __int64 *v7; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  const char *v10; // r9
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  __m128i *v13; // rax
  char *Src; // rax
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  void *v18[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (*(_BYTE *)(a1 + 594) & 0x10) == 0 )
  {
    v5 = (_QWORD *)(a1 + 328);
    v6 = *(void **)(a1 + 344);
    if ( v6 )
    {
      if ( *(_QWORD *)(a1 + 352) >= 8uLL )
        v5 = (_QWORD *)*v5;
      v18[0] = v5;
      v18[1] = v6;
      v15 = (__int64)L"iKey";
      v16 = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v17,
        (_DWORD *)(a1 + 8),
        a3,
        a2,
        (__int64)&v15,
        (char **)v18);
      *(_BYTE *)(a1 + 594) |= 0x10u;
    }
    else
    {
      v7 = (__int64 *)(a1 + 360);
      v8 = *(_QWORD *)(a1 + 376);
      if ( v8 )
      {
        v9 = a1 + 360;
        if ( *(_QWORD *)(a1 + 384) >= 8uLL )
          v9 = *v7;
        v11 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v9, v8, 0LL, 45);
        if ( v11 == -1LL )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xE3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            v10);
          JUMPOUT(0x18016982ALL);
        }
        std::wstring::wstring((char **)v18, L"o:");
        v12 = *(_QWORD *)(a1 + 376);
        if ( *(_QWORD *)(a1 + 384) >= 8uLL )
          v7 = (__int64 *)*v7;
        v15 = (__int64)v7;
        v16 = v12;
        v13 = (__m128i *)std::wstring_view::substr(&v15, (__int64 *)&v17, 0LL, v11);
        std::wstring::append<std::wstring_view,void>((char **)v18, v13);
        Src = (char *)v18;
        if ( v18[3] >= (void *)8 )
          Src = (char *)v18[0];
        v15 = (__int64)L"iKey";
        v16 = 4LL;
        JsonImplementType<wchar_t *>::AddValue(&v17, a1 + 8, 0, a2, (char **)&v15, Src);
        *(_BYTE *)(a1 + 594) |= 0x10u;
        std::wstring::_Tidy_deallocate((char **)v18);
      }
    }
  }
}
