/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C74E
 * Callers:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAEX$$QAUShellExperienceListener@@@Z @ 0x100A80C9 (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 * Callees:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C78D (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 *     ?_Grow_to@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IBEII@Z @ 0x1010C91C (-_Grow_to@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::vector<ShellExperienceListener>::_Reserve(_DWORD *this, int a2)
{
  int v2; // edx
  int result; // eax
  int v4; // edx
  int v5; // eax

  v2 = this[1];
  result = (this[2] - v2) >> 5;
  if ( !result )
  {
    v4 = (v2 - *this) >> 5;
    if ( v4 == 0x7FFFFFF )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<ShellExperienceListener>::_Grow_to(v4 + 1);
    return std::vector<ShellExperienceListener>::_Reallocate(v5);
  }
  return result;
}
