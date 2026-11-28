/*
 * XREFs of _SHELL32_SHIsVirtualDevice@4 @ 0x69AD4AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsVirtualDevice@@YGHPAX@Z @ 0x69B57B74 (-SHIsVirtualDevice@@YGHPAX@Z.c)
 */

int __stdcall SHELL32_SHIsVirtualDevice(int a1)
{
  void *savedregs; // [esp+0h] [ebp+0h]

  return SHIsVirtualDevice(savedregs);
}
