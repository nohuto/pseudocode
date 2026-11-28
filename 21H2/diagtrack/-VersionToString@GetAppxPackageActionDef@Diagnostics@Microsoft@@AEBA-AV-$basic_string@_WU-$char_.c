/*
 * XREFs of ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x1802A81F4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802A8850 (std--_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std--basic_strin_ea_1802A8850.c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180093E70 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800944D4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800951D0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180095264 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v13[248]; // [rsp+30h] [rbp-F8h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v12);
  v5 = std::wostream::operator<<(v13, *a3);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v5, (__int64)L".");
  v7 = std::wostream::operator<<(v6, a3[1]);
  v8 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v7, (__int64)L".");
  v9 = std::wostream::operator<<(v8, a3[2]);
  v10 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v9, (__int64)L".");
  std::wostream::operator<<(v10, a3[3]);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v12, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v12);
  return a2;
}
