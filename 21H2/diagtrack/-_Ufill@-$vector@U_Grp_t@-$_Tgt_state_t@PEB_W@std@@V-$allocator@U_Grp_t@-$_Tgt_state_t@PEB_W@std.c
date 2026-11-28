/*
 * XREFs of ?_Ufill@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@2@PEAU342@_KU_Value_init_tag@2@@Z @ 0x1800447A4
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800446B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAAX_K@Z @ 0x180044D9C (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std.c)
 * Callees:
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Ufill(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  char *v4; // rdi

  v4 = a2;
  if ( a3 )
  {
    memset_0(a2, 0, 16 * a3);
    v4 += 16 * a3;
  }
  return v4;
}
