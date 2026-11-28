/*
 * XREFs of ?_Change_array@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilder@@_K1@Z @ 0x1801B79F4
 * Callers:
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801B1718 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B1310 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV-$allocator@VJ.c)
 */

__int64 __fastcall std::vector<JsonBuilder>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>((JsonBuilder *)v6, *(JsonBuilder **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(24 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 24LL)));
  }
  *(_QWORD *)a1 = a2;
  result = 3 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
