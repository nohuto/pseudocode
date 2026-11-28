/*
 * XREFs of ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef@bond@@0@Z @ 0x18020A7CC
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$5 @ 0x180241497 (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--_Resize_reallocate__ea_180241497.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<bond::StructDef>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  return std::_Destroy_range<std::allocator<bond::StructDef>>(a2, a3);
}
