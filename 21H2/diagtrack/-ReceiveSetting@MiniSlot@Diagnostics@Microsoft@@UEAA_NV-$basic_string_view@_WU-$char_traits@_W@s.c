/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18011F590
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x18011F654 (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 *     ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x18011F83C (--$construct@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v7; // xmm0_8
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v13; // rdx
  char v14; // [rsp+58h] [rbp+10h] BYREF

  v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v8 = v7;
  if ( v7 > 0xA )
    v8 = 10LL;
  v9 = _o__wcsnicmp(a2->m128i_i64[0], L"UTCTracing", v8);
  if ( v9 )
    v11 = v9;
  else
    v11 = v7 - 10;
  if ( v11 )
    return 0;
  v13 = *(_QWORD *)(a1 + 312);
  v14 = 0;
  if ( *(_QWORD *)(a1 + 320) == v13 )
  {
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
      a1 + 304,
      v13,
      (unsigned int)&v14,
      a4,
      a5);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
      v10,
      v13,
      &v14,
      a4,
      a5);
    *(_QWORD *)(a1 + 312) += 72LL;
  }
  return 1;
}
