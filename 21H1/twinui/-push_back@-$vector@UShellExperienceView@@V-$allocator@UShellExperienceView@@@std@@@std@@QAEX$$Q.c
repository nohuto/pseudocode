/*
 * XREFs of ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAEX$$QAUShellExperienceView@@@Z @ 0x100A8E6C
 * Callers:
 *     _lambda_fbff1aa65e8a46c21043b1c71c15157f_::operator() @ 0x100A8DE7 (_lambda_fbff1aa65e8a46c21043b1c71c15157f_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z @ 0x100A8CEC (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z.c)
 *     ??4ShellExperienceView@@QAEAAU0@$$QAU0@@Z @ 0x100A8EF2 (--4ShellExperienceView@@QAEAAU0@$$QAU0@@Z.c)
 */

int __thiscall std::vector<ShellExperienceView>::push_back(unsigned int *this, unsigned int a2)
{
  unsigned int v3; // ecx
  char v4; // al
  int result; // eax
  unsigned int v6; // ebx
  int v7; // edi

  v3 = this[1];
  if ( a2 >= v3 || (v4 = 1, *this > a2) )
    v4 = 0;
  if ( v4 )
  {
    v6 = *this;
    v7 = (int)(a2 - *this) / 12;
    if ( v3 == this[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(this, v3);
      v6 = *this;
      v3 = this[1];
    }
    *(_DWORD *)v3 = 0;
    *(_DWORD *)(v3 + 4) = 0;
    *(_BYTE *)(v3 + 8) = 0;
    result = ShellExperienceView::operator=(v6 + 12 * v7);
  }
  else
  {
    if ( v3 == this[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(this, v3);
      v3 = this[1];
    }
    *(_DWORD *)v3 = 0;
    *(_DWORD *)(v3 + 4) = 0;
    *(_BYTE *)(v3 + 8) = 0;
    result = ShellExperienceView::operator=(a2);
  }
  this[1] += 12;
  return result;
}
