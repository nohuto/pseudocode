/*
 * XREFs of ?_Grow_to@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IBEII@Z @ 0x1010C91C
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C74E (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<ShellExperienceListener>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int result; // eax

  v2 = (this[2] - *this) >> 5;
  result = 0x7FFFFFF - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
