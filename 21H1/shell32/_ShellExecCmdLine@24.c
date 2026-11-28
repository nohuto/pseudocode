/*
 * XREFs of _ShellExecCmdLine@24 @ 0x69AA1FD0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 */

int __thiscall ShellExecCmdLine(void *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return ShellExecCmdLineWithSite(0, a2, a3, a4, a5, this, a7);
}
