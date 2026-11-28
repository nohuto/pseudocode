/*
 * XREFs of ?InitNotificationsThreadID@CMountPoint@@SGJXZ @ 0x6995DE0A
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 * Callees:
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 */

unsigned int __stdcall CMountPoint::InitNotificationsThreadID()
{
  int v0; // esi
  HANDLE CurrentProcess; // edi
  HANDLE CurrentThread; // esi
  int v3; // eax

  v0 = 1;
  if ( IsDesktopExplorerProcess() )
  {
    CurrentProcess = GetCurrentProcess();
    CurrentThread = GetCurrentThread();
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    return !DuplicateHandle(CurrentProcess, CurrentThread, CurrentProcess, (LPHANDLE)(v3 + 812), 2u, 0, 0)
         ? 0x80004005
         : 0;
  }
  return v0;
}
