/*
 * XREFs of ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B1970
 * Callers:
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@PEAV1@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B2E0C (--$_Uninitialized_move@PEAVJsonBuilder@@PEAV1@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonB.c)
 *     ??1?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x1801B3B0C (--1-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5294 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Change_array@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilder@@_K1@Z @ 0x1801B7D30 (-_Change_array@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilde.c)
 *     ?_Destroy@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXPEAVJsonBuilder@@0@Z @ 0x1801B7EC4 (-_Destroy@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXPEAVJsonBuilder@@0@.c)
 * Callees:
 *     ??_GJsonBuilder@@QEAAPEAXI@Z @ 0x1801B4420 (--_GJsonBuilder@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Destroy_range<std::allocator<JsonBuilder>>(JsonBuilder *this, JsonBuilder *a2)
{
  JsonBuilder *v3; // rbx
  void *result; // rax

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      result = JsonBuilder::`scalar deleting destructor'(v3, 0);
      v3 = (JsonBuilder *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
  return result;
}
