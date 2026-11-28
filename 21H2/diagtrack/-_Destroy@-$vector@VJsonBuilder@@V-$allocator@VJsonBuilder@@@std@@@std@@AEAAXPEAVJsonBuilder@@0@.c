/*
 * XREFs of ?_Destroy@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXPEAVJsonBuilder@@0@Z @ 0x1801B7B84
 * Callers:
 *     _std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch$0 @ 0x1802C9174 (_std--vector_JsonBuilder_std--allocator_JsonBuilder___--_Emplace_reallocate_JsonBuilder__--_1_--.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::vector<JsonBuilder>::_Destroy(__int64 a1, JsonBuilder *a2, JsonBuilder *a3)
{
  return std::_Destroy_range<std::allocator<JsonBuilder>>(a2, a3);
}
