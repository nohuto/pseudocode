/*
 * XREFs of ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18005D388
 * Callers:
 *     ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180256AEC (--$_Insertion_sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U12@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@_J1$$QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180256F3C (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18025703C (--$_Pop_heap_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ??R_lambda_aa90bc0897797ff40b435776b4572342_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180257A10 (--R_lambda_aa90bc0897797ff40b435776b4572342_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x18005EB50 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 */

__int64 __fastcall std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(
        __int64 a1,
        __int64 a2)
{
  if ( a1 != a2 )
    std::wstring::_Move_assign(a1, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
