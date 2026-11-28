/*
 * XREFs of ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IAEXI@Z @ 0x10276702
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAEXI@Z @ 0x10277F84 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     ?_Grow_to@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IBEII@Z @ 0x100F019A (-_Grow_to@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IAEXI@Z @ 0x1027649E (-_Reallocate@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@.c)
 */

unsigned int __thiscall std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve(char **this, unsigned int a2)
{
  char *v3; // eax
  char *v4; // ecx
  unsigned int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 24;
  if ( result < a2 )
  {
    v6 = (v4 - *this) / 24;
    if ( 178956970 - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<_PROCESSOR_POWER_INFORMATION>::_Grow_to(this, a2 + v6);
    return (unsigned int)std::vector<_PROCESSOR_POWER_INFORMATION>::_Reallocate(this, v7);
  }
  return result;
}
