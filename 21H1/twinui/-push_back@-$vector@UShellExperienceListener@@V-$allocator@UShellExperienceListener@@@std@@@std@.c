/*
 * XREFs of ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAEX$$QAUShellExperienceListener@@@Z @ 0x100A80C9
 * Callers:
 *     wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___ @ 0x100A54DC (wil--ResultFromException__lambda_44a66246d5086d0835799606611c62a5___.c)
 * Callees:
 *     ??4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z @ 0x100A811D (--4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXI@Z @ 0x1010C74E (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ??0ShellExperienceListener@@QAE@$$QAU0@@Z @ 0x1019D7AA (--0ShellExperienceListener@@QAE@$$QAU0@@Z.c)
 */

int __thiscall std::vector<ShellExperienceListener>::push_back(unsigned int *this, unsigned int a2)
{
  unsigned int v3; // ecx
  char v4; // al
  int result; // eax
  unsigned int v6; // eax
  unsigned int v7; // edi

  v3 = this[1];
  if ( a2 >= v3 || (v4 = 1, *this > a2) )
    v4 = 0;
  if ( v4 )
  {
    v6 = *this;
    v7 = a2 - *this;
    if ( v3 == this[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(v3);
      v6 = *this;
    }
    result = ShellExperienceListener::ShellExperienceListener(v6 + (v7 & 0xFFFFFFE0));
  }
  else
  {
    if ( v3 == this[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(v3);
      v3 = this[1];
    }
    *(_DWORD *)v3 = 0;
    *(_DWORD *)(v3 + 4) = 0;
    *(_DWORD *)(v3 + 8) = 0;
    *(_BYTE *)(v3 + 24) = 0;
    result = ShellExperienceListener::operator=(a2);
  }
  this[1] += 32;
  return result;
}
