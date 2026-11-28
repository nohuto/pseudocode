/*
 * XREFs of sub_180476EAC @ 0x180476EAC
 * Callers:
 *     sub_1800FBF70 @ 0x1800FBF70 (sub_1800FBF70.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 * Callees:
 *     SHTestTokenMembership @ 0x180067410 (SHTestTokenMembership.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1800FEC8C @ 0x1800FEC8C (sub_1800FEC8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_1804785CC @ 0x1804785CC (sub_1804785CC.c)
 */

char __fastcall sub_180476EAC(LPCWSTR pszPath)
{
  int v2; // eax
  BOOL v3; // ebx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v6; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  LOBYTE(v2) = sub_1800FEC8C(pszPath, 1u);
  if ( !(_BYTE)v2 )
  {
    v3 = sub_1800FD1C4((__int64)pszPath);
    if ( v3 )
      SHELL32_CDBurn_OnMediaChange_0(1, pszPath);
    SHChangeNotify(32, 5u, pszPath, 0LL);
    if ( v3 )
      SHELL32_CMountPoint_DoAutorun_0(pszPath, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( (unsigned int)sub_1804785CC() || (v2 = SHTestTokenMembership(0LL, 0x220u)) != 0 )
    {
      v2 = sub_1800ABE14(pszPath, 1u, &v6);
      if ( v2 >= 0 )
      {
        v4 = v6;
        if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 392LL))(v6)
          && !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 528LL))(v4)
          && (int)sub_180092E30(RootPathName, 260LL, (__int64)(v4 + 13)) >= 0
          && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
          && GetLastError() == 1005
          && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 464LL))(v4) )
        {
          SHELL32_HandleUnrecognizedFileSystem_0(0LL, 0LL, *(_BYTE *)pszPath, v4);
        }
        LOBYTE(v2) = sub_1800AB7BC((__int64)v4);
      }
    }
  }
  return v2;
}
