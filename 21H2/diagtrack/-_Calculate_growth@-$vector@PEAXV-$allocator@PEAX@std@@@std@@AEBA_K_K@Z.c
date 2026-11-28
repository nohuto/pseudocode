/*
 * XREFs of ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180123CDC
 * Callers:
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1800ED470 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x180123AF8 (--$_Emplace_reallocate@AEAKAEAK@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@Q.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BEB7C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 *     ??$_Emplace_reallocate@AEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEAPEAX@Z @ 0x18023EDE4 (--$_Emplace_reallocate@AEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEAPE.c)
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1802557DC (-_Clear_and_reserve_geometric@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<void *>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 3;
  v3 = v2 >> 1;
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
