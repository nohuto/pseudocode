/*
 * XREFs of ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x18004504C
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180044820 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180045D6C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 * Callees:
 *     ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180045D40 (--0-$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x1800461AC (--0-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@3@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(__int64 a1, __int64 a2)
{
  std::_Bt_state_t<wchar_t const *>::_Bt_state_t<wchar_t const *>();
  std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
    a1 + 40,
    a2 + 40);
  return a1;
}
