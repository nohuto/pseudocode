/*
 * XREFs of ??$_Uninitialized_move@PEAVJsonBuilder@@PEAV1@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B27AC
 * Callers:
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801B1718 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B1310 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV-$allocator@VJ.c)
 */

JsonBuilder *__fastcall std::_Uninitialized_move<JsonBuilder *,JsonBuilder *,std::allocator<JsonBuilder>>(
        __int64 a1,
        __int64 a2,
        JsonBuilder *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 12;
    v5 = (char *)a3 - a1;
    do
    {
      *(_QWORD *)a3 = *(_QWORD *)(v4 - 12);
      a3 = (JsonBuilder *)((char *)a3 + 24);
      *(_DWORD *)&v5[v4 - 4] = *(_DWORD *)(v4 - 4);
      *(_DWORD *)&v5[v4] = *(_DWORD *)v4;
      v5[v4 + 4] = *(_BYTE *)(v4 + 4);
      *(_QWORD *)(v4 - 12) = 0LL;
      *(_QWORD *)(v4 - 4) = 0LL;
      *(_BYTE *)(v4 + 4) = 0;
      v4 += 24LL;
    }
    while ( v4 - 12 != a2 );
  }
  std::_Destroy_range<std::allocator<JsonBuilder>>(a3, a3);
  return a3;
}
