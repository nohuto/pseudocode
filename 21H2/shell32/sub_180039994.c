/*
 * XREFs of sub_180039994 @ 0x180039994
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 *     sub_1803BF3DC @ 0x1803BF3DC (sub_1803BF3DC.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180039994(int a1)
{
  DWORD v2; // ebx
  __int64 v3; // rax
  int v4; // edx
  __int64 v5; // rax
  DWORD (__cdecl *v6)(LPVOID); // r8
  HANDLE v7; // rax
  void *v8; // rsi
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    v4 = 0;
    LOBYTE(v4) = a1 ? *(_DWORD *)(v3 + 256) == -1 : *(_DWORD *)(v3 + 256) != -1;
    if ( v4 && *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1328) )
    {
      v2 = -2147467259;
      v5 = Global_WindowsStorage_Untyped_MountPoint();
      v6 = (DWORD (__cdecl *)(LPVOID))sub_1800659A0;
      if ( !a1 )
        v6 = sub_1803BFAE0;
      v7 = CreateThread(0LL, 0LL, v6, *(LPVOID *)(v5 + 1328), 0, &ThreadId);
      v8 = v7;
      if ( v7 )
      {
        if ( WaitForSingleObject(v7, 0xFFFFFFFF) != -1 && GetExitCodeThread(v8, &ExitCode) )
          v2 = ExitCode;
        CloseHandle(v8);
      }
    }
  }
  return v2;
}
