/*
 * XREFs of _std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch$0 @ 0x1802C7234
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXPEAVJsonBuilder@@0@Z @ 0x1801B7EC4 (-_Destroy@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXPEAVJsonBuilder@@0@.c)
 *     ?deallocate@?$allocator@VJsonBuilder@@@std@@QEAAXQEAVJsonBuilder@@_K@Z @ 0x1801B851C (-deallocate@-$allocator@VJsonBuilder@@@std@@QEAAXQEAVJsonBuilder@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<JsonBuilder>::_Destroy(a1, *(JsonBuilder **)(a2 + 120), *(JsonBuilder **)(a2 + 112));
  std::allocator<JsonBuilder>::deallocate(v3, *(char **)(a2 + 32), *(_QWORD *)(a2 + 136));
  throw;
}
