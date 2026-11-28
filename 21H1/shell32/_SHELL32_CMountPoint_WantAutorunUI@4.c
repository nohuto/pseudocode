/*
 * XREFs of _SHELL32_CMountPoint_WantAutorunUI@4 @ 0x69AD4520
 * Callers:
 *     <none>
 * Callees:
 *     ?WantAutorunUI@CMountPoint@@SGXPBG@Z @ 0x69C1083E (-WantAutorunUI@CMountPoint@@SGXPBG@Z.c)
 */

void __stdcall SHELL32_CMountPoint_WantAutorunUI(int a1)
{
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  CMountPoint::WantAutorunUI(savedregs);
}
