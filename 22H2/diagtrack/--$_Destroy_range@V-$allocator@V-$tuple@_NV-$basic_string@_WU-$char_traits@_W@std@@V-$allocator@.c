/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@0AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180223F80
 * Callers:
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x180120094 (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1802243D0 (--$_Uninitialized_move@PEAV-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1802246E8 (--1-$vector@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022475C (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180225050 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _std::vector_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_________::_Emplace_reallocate_bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::catch$0 @ 0x1802BF8D1 (_std--vector_std--tuple_bool_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_.c)
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180062610 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(char **a1, char **a2)
{
  char **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v3);
      v3 += 9;
    }
    while ( v3 != a2 );
  }
}
