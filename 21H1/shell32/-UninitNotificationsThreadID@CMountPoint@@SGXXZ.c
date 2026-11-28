/*
 * XREFs of ?UninitNotificationsThreadID@CMountPoint@@SGXXZ @ 0x69B930C6
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 * Callees:
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 */

void __stdcall CMountPoint::UninitNotificationsThreadID()
{
  int v0; // eax

  if ( IsDesktopExplorerProcess() )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 812) )
    {
      v0 = Global_WindowsStorage_Untyped_MountPoint();
      CloseHandle(*(HANDLE *)(v0 + 812));
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 812) = 0;
    }
  }
}
