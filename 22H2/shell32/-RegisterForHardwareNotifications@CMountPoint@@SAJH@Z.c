/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x1800A9CF4
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800A91F0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BE00C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications(int a1)
{
  DWORD v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  DWORD (__cdecl *v9)(LPVOID); // r8
  HANDLE v10; // rax
  void *v11; // rsi
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v6 = 0;
    LOBYTE(v6) = a1 ? *(_DWORD *)(v4 + 256) == -1 : *(_DWORD *)(v4 + 256) != -1;
    if ( v6 && *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1328) )
    {
      v2 = -2147467259;
      v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
      v9 = (DWORD (__cdecl *)(LPVOID))CMountPoint::_RegisterThreadProc;
      if ( !a1 )
        v9 = CMountPoint::_UnregisterThreadProc;
      v10 = CreateThread(0LL, 0LL, v9, *(LPVOID *)(v8 + 1328), 0, &ThreadId);
      v11 = v10;
      if ( v10 )
      {
        if ( WaitForSingleObject(v10, 0xFFFFFFFF) != -1 && GetExitCodeThread(v11, &ExitCode) )
          v2 = ExitCode;
        CloseHandle(v11);
      }
    }
  }
  return v2;
}
