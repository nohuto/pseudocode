/*
 * XREFs of _SHELL32_TryVirtualDiscImageDriveEject@12 @ 0x69AD4C00
 * Callers:
 *     <none>
 * Callees:
 *     ?TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z @ 0x69B580E6 (-TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z.c)
 */

int __thiscall SHELL32_TryVirtualDiscImageDriveEject(HWND this, int a2, int a3, BOOL *a4)
{
  int result; // eax
  BOOL v5; // ecx
  char v6; // [esp+1h] [ebp-1h] BYREF
  bool *savedregs; // [esp+2h] [ebp+0h]

  result = TryVirtualDiscImageDriveEject(&v6, this, savedregs);
  v5 = result >= 0 && v6;
  *a4 = v5;
  return result;
}
