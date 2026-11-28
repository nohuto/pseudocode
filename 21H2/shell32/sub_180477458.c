/*
 * XREFs of sub_180477458 @ 0x180477458
 * Callers:
 *     sub_180476CB0 @ 0x180476CB0 (sub_180476CB0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_18024DB7C @ 0x18024DB7C (sub_18024DB7C.c)
 *     Global_WindowsStorage_Untyped_MountPoint @ 0x180298D50 (Global_WindowsStorage_Untyped_MountPoint.c)
 *     sub_1803BEA98 @ 0x1803BEA98 (sub_1803BEA98.c)
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 *     sub_1804B9C38 @ 0x1804B9C38 (sub_1804B9C38.c)
 *     sub_1804B9D24 @ 0x1804B9D24 (sub_1804B9D24.c)
 */

int __fastcall sub_180477458(LPCWSTR pszPath, __int64 a2, __int64 a3)
{
  char v4; // si
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // al
  int v18; // ebx
  int v19; // r14d
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rcx
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)pszPath, &stru_180627558, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  v4 = 0;
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint((__int64)pszPath);
  sub_18005844C(v5 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v11 = sub_1803BEA98(v9 + 264, DriveNumberW);
    if ( v11 )
    {
      v4 = 1;
      sub_1800AB7BC(v11);
    }
  }
  else
  {
    sub_1803BF620(v7);
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
  if ( *(_DWORD *)(v14 + 1104) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v17 = PathGetDriveNumberW(pszPath);
    LocalName[0] = *pszPath;
    v18 = 1 << v17;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
      LODWORD(v14) = (GetLogicalDrives() & v18) != 0 ? sub_1804B9D24(pszPath) : -2147467259;
    else
      LODWORD(v14) = sub_1804B9C38(pszPath);
    if ( (int)v14 >= 0 )
    {
      SHChangeNotify(256, 5u, pszPath, 0LL);
      v24 = 0;
      v19 = sub_18024DB7C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
              L"AutoRun",
              &v24);
      v14 = Global_WindowsStorage_Untyped_MountPoint(v20);
      v21 = v24;
      if ( (v18 & *(_DWORD *)(v14 + 1320)) != 0 || v19 >= 0 && v24 )
      {
        ShellExecuteW(0LL, 0LL, pszPath, pszPath, pszPath, 1);
        v14 = Global_WindowsStorage_Untyped_MountPoint(v22);
        if ( (v18 & *(_DWORD *)(v14 + 1320)) != 0 )
        {
          v14 = Global_WindowsStorage_Untyped_MountPoint(v15);
          *(_DWORD *)(v14 + 1320) &= ~v18;
        }
        if ( v19 >= 0 && v21 )
          LODWORD(v14) = sub_1802138E0(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
                           L"AutoRun",
                           0);
      }
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    LODWORD(v14) = sub_180085790(v15, &stru_180627508, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v26);
  return v14;
}
