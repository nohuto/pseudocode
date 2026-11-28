/*
 * XREFs of sub_1804776D8 @ 0x1804776D8
 * Callers:
 *     sub_180476CB0 @ 0x180476CB0 (sub_180476CB0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     sub_1803BEA98 @ 0x1803BEA98 (sub_1803BEA98.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 *     sub_1804B9A60 @ 0x1804B9A60 (sub_1804B9A60.c)
 */

int __fastcall sub_1804776D8(LPCWSTR pszPath, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v14; // rax
  __int64 v15; // rsi
  int v16; // ebx
  _RTL_RUN_ONCE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v24[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)pszPath, &stru_18064BE90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszPath);
  sub_18005844C(v4 + 7);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1104) )
    sub_1803BF620(v6);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
  if ( *(_DWORD *)(v9 + 1104) )
  {
    v12 = Global_WindowsStorage_Untyped_MountPoint(v10);
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v14 = sub_1803BEA98(v12 + 264, DriveNumberW);
    v15 = v14;
    if ( !v14 || (v16 = sub_1804B9A60(v14), LODWORD(v9) = sub_1800AB7BC(v15), !v16) )
    {
      v17 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      sub_18005844C(v17 + 7);
      v19 = Global_WindowsStorage_Untyped_MountPoint(v18) + 264;
      v20 = PathGetDriveNumberW(pszPath);
      sub_1803BEB78(v19, v20, 0LL);
      v22 = Global_WindowsStorage_Untyped_MountPoint(v21);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
      SHChangeNotify(128, 5u, pszPath, 0LL);
      LODWORD(v9) = sub_1800ABE14(pszPath, 0, v24);
      if ( (int)v9 >= 0 )
      {
        if ( sub_1800FD1C4((__int64)pszPath) )
          SHELL32_CDBurn_OnDeviceChange_0(1LL, pszPath);
        SHChangeNotify(256, 5u, pszPath, 0LL);
        LODWORD(v9) = sub_1800AB7BC(v24[0]);
      }
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    LODWORD(v9) = sub_180085790(v10, &stru_18064C1E0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  return v9;
}
