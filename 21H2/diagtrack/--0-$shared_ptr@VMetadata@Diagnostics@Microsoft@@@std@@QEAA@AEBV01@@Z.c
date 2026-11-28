/*
 * XREFs of ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1801A1200
 * Callers:
 *     ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1801A7AB4 (--$emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Dia.c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x18010761C (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( *(_QWORD *)(a2 + 8) )
    std::_Ref_count_base::_Incref(*(std::_Ref_count_base **)(a2 + 8));
  *a1 = *(_QWORD *)a2;
  a1[1] = *(_QWORD *)(a2 + 8);
  return a1;
}
