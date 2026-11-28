/*
 * XREFs of _SHELL32_CMountPoint_WantAutorunUIGetReady@4 @ 0x69AD4540
 * Callers:
 *     <none>
 * Callees:
 *     ?WantAutorunUIGetReady@CMountPoint@@SGXH@Z @ 0x69C1085D (-WantAutorunUIGetReady@CMountPoint@@SGXH@Z.c)
 */

void __stdcall SHELL32_CMountPoint_WantAutorunUIGetReady(int a1)
{
  int savedregs; // [esp+0h] [ebp+0h]

  CMountPoint::WantAutorunUIGetReady(savedregs);
}
