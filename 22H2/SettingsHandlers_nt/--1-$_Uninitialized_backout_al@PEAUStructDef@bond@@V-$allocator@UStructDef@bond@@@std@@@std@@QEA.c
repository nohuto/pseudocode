/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18020AEB4
 * Callers:
 *     _bond::_dynamic_initializer_for__g_premadeSchemas___::_1_::dtor$1 @ 0x180241473 (_bond--_dynamic_initializer_for__g_premadeSchemas___--_1_--dtor$1.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::dtor$4 @ 0x180241485 (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--_Resize_reallocate_std--_Value_i.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<bond::StructDef *>::~_Uninitialized_backout_al<bond::StructDef *>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<bond::StructDef>>(*a1, a1[1]);
}
