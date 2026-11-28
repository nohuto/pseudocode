/*
 * XREFs of ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180087868
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18016AC58 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180063700 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18008623C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18008623C.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180087AE0 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180087C20 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4250 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __m128i *v8; // rax
  char **v9; // rax
  char **v10; // rax
  __m128i *v11; // rax
  _BYTE v13[16]; // [rsp+20h] [rbp-E0h] BYREF
  char *v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  char *v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  char *v16[4]; // [rsp+70h] [rbp-90h] BYREF
  char *v17[4]; // [rsp+90h] [rbp-70h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[6]; // [rsp+FAh] [rbp-6h] BYREF

  v19[0].m128i_i64[0] = a2;
  std::_Integral_to_string<wchar_t,unsigned __int64>(v16);
  v7 = (void *)std::_UIntegral_to_buff<wchar_t,unsigned long>(v20, *(unsigned int *)(a4 + 112));
  std::wstring::wstring(v15, v7);
  std::wstring::wstring(v14, L":");
  if ( a3 )
  {
    v8 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v13);
  }
  else
  {
    v19[0].m128i_i64[0] = (__int64)word_1802F4BE8;
    v19[0].m128i_i64[1] = 0LL;
    v8 = v19;
  }
  v19[0] = *v8;
  v9 = Microsoft::Diagnostics::operator+(Src, v19, v14);
  v10 = (char **)std::operator+<wchar_t>((__int64)v17, v9, (unsigned __int64 *)v15);
  v11 = (__m128i *)std::wstring::append(v10, L":");
  v19[0] = *v11;
  v19[1] = v11[1];
  v11[1].m128i_i64[0] = 0LL;
  v11[1].m128i_i64[1] = 7LL;
  v11->m128i_i16[0] = 0;
  std::operator+<wchar_t>(a2, v19, (unsigned __int64 *)v16);
  std::wstring::_Tidy_deallocate((char **)v19);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v14);
  std::wstring::_Tidy_deallocate(v15);
  std::wstring::_Tidy_deallocate(v16);
  return a2;
}
