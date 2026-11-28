/*
 * XREFs of ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x18019D050
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18009CB44 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy_init@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800DD4D0 (-_Tidy_init@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012D3BC (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801359E0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$?0AEBV?$allocator@_W@std@@$$V@?$_Compressed_pair@V?$allocator@_W@std@@V?$_String_val@U?$_Simple_types@_W@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBV?$allocator@_W@1@@Z @ 0x180146F50 (--$-0AEBV-$allocator@_W@std@@$$V@-$_Compressed_pair@V-$allocator@_W@std@@V-$_String_val@U-$_Simp.c)
 *     ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x18019DC1C (--$_Construct@PEAD@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXQEAD0Ufo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  const struct _GUID *v4; // rdx
  const unsigned __int64 *v5; // r8
  int v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+24h] [rbp-34h] BYREF
  char v9; // [rsp+25h] [rbp-33h]
  __int64 v10; // [rsp+28h] [rbp-30h]
  char *v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v10 = a1;
  std::_Compressed_pair<std::allocator<wchar_t>,std::_String_val<std::_Simple_types<wchar_t>>,1>::_Compressed_pair<std::allocator<wchar_t>,std::_String_val<std::_Simple_types<wchar_t>>,1>(a1);
  v11 = &v8;
  std::forward<unsigned long const &>(a1);
  std::forward<unsigned long const &>((__int64)&v7 + 2);
  std::wstring::_Tidy_init(a1);
  LOBYTE(v7) = v9;
  BYTE1(v7) = v9;
  v12 = std::forward<unsigned long const &>(a3);
  v13 = std::forward<unsigned long const &>(a2);
  LOBYTE(v3) = BYTE1(v7);
  std::wstring::_Construct<char *>(a1, v13, v12, v3, v7, v10);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)((char *)&v7 + 2), v4, v5);
  return a1;
}
