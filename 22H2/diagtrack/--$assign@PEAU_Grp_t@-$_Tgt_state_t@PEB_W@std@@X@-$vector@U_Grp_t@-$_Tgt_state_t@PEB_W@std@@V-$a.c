/*
 * XREFs of ??$assign@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@X@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0@Z @ 0x1800460A4
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180044FFC (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180045CDC (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180045FB8 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1802150E4 (-_Clear_and_reserve_geometric@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::assign<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,void>(
        char **a1,
        const void *a2,
        __int64 a3)
{
  char *v3; // rdi
  size_t v5; // rsi
  char *result; // rax

  v3 = *a1;
  v5 = a3 - (_QWORD)a2;
  if ( (a3 - (__int64)a2) >> 4 > (unsigned __int64)((a1[2] - *a1) >> 4) )
  {
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Clear_and_reserve_geometric();
    v3 = *a1;
  }
  memmove_0(v3, a2, v5);
  result = &v3[v5];
  a1[1] = &v3[v5];
  return result;
}
