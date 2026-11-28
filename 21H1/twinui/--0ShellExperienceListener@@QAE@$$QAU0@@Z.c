/*
 * XREFs of ??0ShellExperienceListener@@QAE@$$QAU0@@Z @ 0x1019D7AA
 * Callers:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAEX$$QAUShellExperienceListener@@@Z @ 0x100A80C9 (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 * Callees:
 *     ??4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z @ 0x100A811D (--4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z.c)
 */

_DWORD *__thiscall ShellExperienceListener::ShellExperienceListener(_DWORD *this, int a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  *((_BYTE *)this + 24) = 0;
  ShellExperienceListener::operator=((int)this, a2);
  return this;
}
