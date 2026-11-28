/*
 * XREFs of sub_180039AB8 @ 0x180039AB8
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 */

__int64 sub_180039AB8()
{
  unsigned int v0; // esi
  HANDLE CurrentProcess; // rdi
  HANDLE CurrentThread; // rbx
  __int64 v3; // rax

  v0 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    CurrentProcess = GetCurrentProcess();
    CurrentThread = GetCurrentThread();
    v0 = -2147467259;
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    if ( DuplicateHandle(CurrentProcess, CurrentThread, CurrentProcess, (LPHANDLE)(v3 + 1328), 2u, 0, 0) )
      return 0;
  }
  return v0;
}
