/*
 * XREFs of sub_1800FC5D8 @ 0x1800FC5D8
 * Callers:
 *     sub_1800FBF70 @ 0x1800FBF70 (sub_1800FBF70.c)
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     sub_1800FE568 @ 0x1800FE568 (sub_1800FE568.c)
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1800FEC8C @ 0x1800FEC8C (sub_1800FEC8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FC5D8(LPCWSTR pszPath)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rbx
  _RTL_RUN_ONCE *v5; // rax
  HWND ForegroundWindow; // rax
  __int64 v7; // rcx
  HANDLE v8; // rsi
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v11; // r8
  __int64 v12; // rbx
  HLOCAL *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp-238h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (unsigned int)sub_1800FD1C4(pszPath) && GetDriveTypeW(pszPath) == 5 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    sub_18005844C(v5 + 7);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v8 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v8 )
    {
      v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      v12 = sub_1800FD38C(v9 + 264, DriveNumberW, v11);
      *(_DWORD *)(v12 + 20) = dwProcessId;
      dwSize[0] = 260;
      if ( QueryFullProcessImageNameW(v8, 0, ExeName, dwSize) )
      {
        v13 = (HLOCAL *)(v12 + 24);
        LocalFree(*v13);
        *v13 = 0LL;
        v16 = -1LL;
        do
          ++v16;
        while ( ExeName[v16] );
        sub_180055704(v15, v14, (int)ExeName, v16, 1LL, (__int64 *)v13);
      }
      CloseHandle(v8);
    }
    v17 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
  }
  result = sub_1800FEC8C(pszPath, 0LL);
  if ( !(_BYTE)result )
  {
    if ( (unsigned int)sub_1800FD1C4(pszPath) )
      SHELL32_CDBurn_OnMediaChange_0(0LL, pszPath);
    SHChangeNotify(64, 5u, pszPath, 0LL);
    sub_1800FE568();
    SHELL32_CloseAutoplayPrompt_0(pszPath);
    result = sub_1800ABE14(pszPath, 0, dwSize);
    if ( (int)result >= 0 )
    {
      v4 = *(_QWORD *)dwSize;
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      return sub_1800AB7BC(v4);
    }
  }
  return result;
}
