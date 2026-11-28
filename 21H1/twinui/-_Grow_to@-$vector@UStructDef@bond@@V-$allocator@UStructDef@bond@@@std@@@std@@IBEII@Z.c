/*
 * XREFs of ?_Grow_to@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IBEII@Z @ 0x100C8F16
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8DFE (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<bond::StructDef>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 168;
  result = 25565281 - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
