/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SGJH@Z @ 0x6995DD41
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 * Callees:
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __usercall CMountPoint::RegisterForHardwareNotifications@<eax>(int a1@<ecx>, DWORD *a2@<ebx>)
{
  DWORD v3; // edi
  int v4; // eax
  int v5; // ecx
  DWORD (__cdecl *v6)(LPVOID); // ecx
  unsigned int (__stdcall *v7)(void *); // eax
  HANDLE Thread; // eax
  void *v9; // esi
  SIZE_T v11; // [esp-18h] [ebp-2Ch]
  DWORD dwCreationFlags; // [esp+8h] [ebp-Ch] BYREF
  DWORD ExitCode; // [esp+Ch] [ebp-8h] BYREF

  v3 = 1;
  if ( IsDesktopExplorerProcess() )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint();
    v5 = 0;
    LOBYTE(v5) = a1 ? *(_DWORD *)(v4 + 144) == -1 : *(_DWORD *)(v4 + 144) != -1;
    if ( v5 && *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 812) )
    {
      v3 = -2147467259;
      v6 = *(DWORD (__cdecl **)(LPVOID))(Global_WindowsStorage_Untyped_MountPoint() + 812);
      v7 = CMountPoint::_RegisterThreadProc;
      if ( !a1 )
        v7 = CMountPoint::_UnregisterThreadProc;
      HIDWORD(v11) = v7;
      LODWORD(v11) = 0;
      Thread = CreateThread(0, v11, v6, 0, (DWORD)&dwCreationFlags, a2);
      v9 = Thread;
      if ( Thread )
      {
        if ( WaitForSingleObject(Thread, 0xFFFFFFFF) != -1 && GetExitCodeThread(v9, &ExitCode) )
          v3 = ExitCode;
        CloseHandle(v9);
      }
    }
  }
  return v3;
}
