/*
 * XREFs of sub_1802C3B1C @ 0x1802C3B1C
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C3B1C(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v6; // rcx
  __int64 v7; // rsi
  _RTL_RUN_ONCE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  HANDLE v15; // rax
  WCHAR *v16; // rbx
  void *v17; // rsi
  DWORD ExitCode[2]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 392LL))(*(_QWORD *)(a1 + 40)) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(a1 + 24));
    v7 = sub_1800FD38C(v4 + 264, DriveNumberW);
    if ( v7 )
    {
      v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v6);
      sub_18005844C(v8 + 7);
      v11 = *(_QWORD *)(v7 + 24);
      v12 = -2147467259;
      if ( v11 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v11 + 2 * v13) );
        v12 = sub_180055704(v10, v9, v11, v13, 1LL, (__int64 *)ExitCode);
      }
      v14 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      if ( v12 >= 0 )
      {
        v15 = OpenProcess(0x400u, 0, *(_DWORD *)(v7 + 20));
        v16 = *(WCHAR **)ExitCode;
        v17 = v15;
        if ( v15 )
        {
          if ( GetExitCodeProcess(v15, ExitCode) && ExitCode[0] == 259 )
          {
            if ( !GetVolumePathNameW(v16, szVolumePathName, 0x104u)
              || PathCchAddBackslash(szVolumePathName, 0x104uLL) < 0
              || (int)sub_180092E30(String1, 260LL, *(_QWORD *)(a1 + 40) + 52LL) < 0
              || lstrcmpiW(String1, szVolumePathName) )
            {
              if ( GetTempPathW(0x104u, String1) - 1 <= 0x102 )
                LOBYTE(v2) = (SHELL32_850(String1, v16) & 0xA) != 0;
            }
            else
            {
              v2 = 1;
            }
          }
          CloseHandle(v17);
        }
        LocalFree(v16);
      }
    }
  }
  return v2;
}
