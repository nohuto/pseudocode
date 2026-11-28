/*
 * XREFs of ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8DFE
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z @ 0x100C8D83 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8E4E (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z.c)
 *     ?_Grow_to@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IBEII@Z @ 0x100C8F16 (-_Grow_to@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IBEII@Z.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

unsigned int __thiscall std::vector<bond::StructDef>::_Reserve(_DWORD *this, unsigned int a2)
{
  int v3; // eax
  int v4; // ecx
  unsigned int result; // eax
  int v6; // eax
  int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 168;
  if ( result < a2 )
  {
    v6 = (v4 - *this) / 168;
    if ( 25565281 - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<bond::StructDef>::_Grow_to(a2 + v6);
    return std::vector<bond::StructDef>::_Reallocate(v7);
  }
  return result;
}
