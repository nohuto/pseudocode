/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$5 @ 0x180242B57
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef@bond@@0@Z @ 0x18020BD6C (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef.c)
 *     ?deallocate@?$allocator@UStructDef@bond@@@std@@QEAAXQEAUStructDef@bond@@_K@Z @ 0x18020BD80 (-deallocate@-$allocator@UStructDef@bond@@@std@@QEAAXQEAUStructDef@bond@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<bond::StructDef>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 144));
  std::allocator<bond::StructDef>::deallocate(v3, *(void **)(a2 + 152), *(_QWORD *)(a2 + 136));
  throw;
}
