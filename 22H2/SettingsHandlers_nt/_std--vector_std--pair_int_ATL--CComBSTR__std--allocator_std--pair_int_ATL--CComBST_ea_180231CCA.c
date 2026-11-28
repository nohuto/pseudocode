/*
 * XREFs of _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch$5 @ 0x180231CCA
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAXPEAU?$pair@HVCComBSTR@ATL@@@2@0@Z @ 0x1800707DC (-_Destroy@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@.c)
 *     ?deallocate@?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@QEAAXQEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K@Z @ 0x180070820 (-deallocate@-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simp.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<std::pair<int,ATL::CComBSTR>>::_Destroy(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 176));
  std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
    v3,
    *(void **)(a2 + 64),
    *(_QWORD *)(a2 + 200));
  throw;
}
