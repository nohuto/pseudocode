/*
 * XREFs of _SCNSystemInitialize@0 @ 0x69AB4F60
 * Callers:
 *     <none>
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 */

int __stdcall SCNSystemInitialize()
{
  int v0; // eax

  v0 = _SCNGetWindow((void *)1);
  return SetShellChangeNotifyWindow(v0);
}
