/*
 * XREFs of sub_1805AAE14 @ 0x1805AAE14
 * Callers:
 *     sub_180472544 @ 0x180472544 (sub_180472544.c)
 *     sub_1805AA72C @ 0x1805AA72C (sub_1805AA72C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_1805AAE14(char *a1, __int64 a2)
{
  __int64 v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  DWORD dwMinorVersion; // [rsp+20h] [rbp-148h]
  DWORD dwBuildNumber; // [rsp+28h] [rbp-140h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+0h]

  VersionInformation.dwOSVersionInfoSize = 276;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( !GetVersionExW(&VersionInformation) )
    return sub_1801DF678((int)retaddr, 237, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v4);
  dwBuildNumber = VersionInformation.dwBuildNumber;
  dwMinorVersion = VersionInformation.dwMinorVersion;
  v6 = sub_180093F10(
         a1,
         a2,
         (const char *)L"User-Agent: non-browser; (Windows NT %d.%d.%d)\r\n",
         VersionInformation.dwMajorVersion,
         dwMinorVersion,
         dwBuildNumber,
         *(_QWORD *)&VersionInformation.dwOSVersionInfoSize);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 238, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v6);
  return v7;
}
