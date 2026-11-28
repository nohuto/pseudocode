/*
 * XREFs of ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x18004622C
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180044820 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 *     ??1?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@XZ @ 0x180044B74 (--1-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAA@XZ.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18004508C (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180045D6C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep_::_1_::dtor$0 @ 0x1802B6396 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep_--_1.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$0 @ 0x1802B63A8 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Matcher_wch.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$1 @ 0x1802B63BA (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1802B63BA.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$0 @ 0x1802B63FB (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep0_--_.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$1 @ 0x1802B640D (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1802B640D.c)
 * Callees:
 *     ??1?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAA@XZ @ 0x180046254 (--1-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(__int64 a1)
{
  std::vector<std::tuple<long,__int64>>::~vector<std::tuple<long,__int64>>(a1 + 40);
  std::vector<unsigned int>::_Tidy(a1 + 8);
}
