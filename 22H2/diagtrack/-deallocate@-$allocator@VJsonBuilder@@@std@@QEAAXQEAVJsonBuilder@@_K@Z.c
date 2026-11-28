/*
 * XREFs of ?deallocate@?$allocator@VJsonBuilder@@@std@@QEAAXQEAVJsonBuilder@@_K@Z @ 0x1801B851C
 * Callers:
 *     _std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch$0 @ 0x1802C7234 (_std--vector_JsonBuilder_std--allocator_JsonBuilder___--_Emplace_reallocate_JsonBuilder__--_1_--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<JsonBuilder>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(24 * a3));
}
