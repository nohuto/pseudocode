/*
 * XREFs of ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800681AC (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180068D14 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1800696EC (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800697EC (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A658 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18006AB80 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18006B49C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x18006B790 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006B93C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18006B9D4 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x18006BC0C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BD04 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801145FC (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z @ 0x18012C7DC (-StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OsInformation::PopulateOsInformation(OsInformation *this)
{
  void *v2; // r12
  void *v3; // r14
  wchar_t *v4; // r15
  const struct std::nothrow_t *v5; // rdx
  NTSTATUS Version; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  HKEY v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r9d
  _FILETIME v15; // rbx
  int String; // eax
  CString *v17; // rbx
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // r9d
  unsigned int v27; // r9d
  unsigned int v28; // r9d
  LSTATUS ValueW; // eax
  int v30; // eax
  int v31; // ebx
  unsigned int v32; // ebx
  signed int LastError; // eax
  int pvData; // [rsp+30h] [rbp-D8h]
  int pvDatad; // [rsp+30h] [rbp-D8h]
  DWORD pvDatae; // [rsp+30h] [rbp-D8h]
  int pvDataa; // [rsp+30h] [rbp-D8h]
  int pvDatab; // [rsp+30h] [rbp-D8h]
  int pvDataf; // [rsp+30h] [rbp-D8h]
  int pvDatag; // [rsp+30h] [rbp-D8h]
  int pvDatah; // [rsp+30h] [rbp-D8h]
  int pvDatai; // [rsp+30h] [rbp-D8h]
  int pvDataj; // [rsp+30h] [rbp-D8h]
  int pvDatac; // [rsp+30h] [rbp-D8h]
  int pvDatak; // [rsp+30h] [rbp-D8h]
  int pvDatal; // [rsp+30h] [rbp-D8h]
  int pvDatam; // [rsp+30h] [rbp-D8h]
  __int64 v49; // [rsp+48h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME FileTime; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v54[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v55[2]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t *v56[2]; // [rsp+90h] [rbp-78h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+A0h] [rbp-68h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v59; // [rsp+1ECh] [rbp+E4h]
  unsigned __int8 v60; // [rsp+1F2h] [rbp+EAh]
  unsigned int v61; // [rsp+1F4h] [rbp+ECh]

  memset_0(&VersionInformation, 0, 0x124uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  phkResult = 0LL;
  v2 = 0LL;
  v55[0] = 0LL;
  v55[1] = 0LL;
  v3 = 0LL;
  v54[0] = 0LL;
  v54[1] = 0LL;
  v4 = 0LL;
  v56[0] = 0LL;
  v56[1] = 0LL;
  if ( *(_DWORD *)this )
    return 1LL;
  VersionInformation.dwOSVersionInfoSize = 292;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
  {
    v32 = Version | 0x10000000;
  }
  else
  {
    *((_QWORD *)this + 6) = v61;
    if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, (PDWORD)this + 9) )
    {
      GetNativeSystemInfo(&SystemInfo);
      *((_DWORD *)this + 1) = VersionInformation.dwMajorVersion;
      *((_DWORD *)this + 2) = VersionInformation.dwMinorVersion;
      *((_DWORD *)this + 3) = VersionInformation.dwBuildNumber;
      *((_DWORD *)this + 7) = GetSystemDefaultLCID();
      *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
      *((_DWORD *)this + 14) = v60;
      *((_DWORD *)this + 15) = VersionInformation.dwPlatformId;
      *((_DWORD *)this + 5) = v59;
      *((_DWORD *)this + 6) = SystemInfo.wProcessorArchitecture;
      *((_DWORD *)this + 10) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"608",
                                 v7,
                                 0LL,
                                 pvData);
      *((_DWORD *)this + 4) = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                                L"UBR",
                                v8,
                                0LL,
                                pvDatad);
      *((_QWORD *)this + 8) = UtilRegGetQWORD(
                                v9,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                                L"TelemetryProtocolServerRoles",
                                v10,
                                0LL,
                                pvDatae);
      v15 = 0LL;
      if ( (int)UtilGetInstallTime((__int64 *)&FileTime, v11, v12, v13) >= 0 )
        v15 = FileTime;
      if ( v15 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v15 )
          *((_DWORD *)this + 18) = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v15) / 0x23C34600uLL;
      }
      *((_DWORD *)this + 19) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"9292",
                                 v14,
                                 0LL,
                                 pvDataa);
      String = UtilRegGetString(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Internet Explorer",
                 L"svcVersion",
                 word_1802F4BE8,
                 (struct CString *)v55,
                 1,
                 1);
      v2 = v55[0];
      if ( String < 0
        || (String = UtilRegGetString(
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Internet Explorer",
                       L"svcUpdateVersion",
                       word_1802F4BE8,
                       (struct CString *)v54,
                       1,
                       1),
            v3 = (void *)v54[0],
            String < 0) )
      {
        v17 = (OsInformation *)((char *)this + 80);
      }
      else
      {
        v17 = (OsInformation *)((char *)this + 80);
        String = CString::Sprintf((OsInformation *)((char *)this + 80), L"%s-%s", v2, v54[0]);
      }
      if ( String < 0 )
        CString::UnInitialize(v17, 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"EditionID",
             L"Unknown",
             (OsInformation *)((char *)this + 248),
             0,
             1) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 248), 0);
      *((_DWORD *)this + 24) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"9197",
                                 v18,
                                 0LL,
                                 pvDatab);
      *((_DWORD *)this + 25) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"35",
                                 v19,
                                 0LL,
                                 pvDataf);
      *((_DWORD *)this + 26) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12729",
                                 v20,
                                 0LL,
                                 pvDatag);
      *((_DWORD *)this + 27) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12730",
                                 v21,
                                 0LL,
                                 pvDatah);
      *((_DWORD *)this + 28) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12736",
                                 v22,
                                 0LL,
                                 pvDatai);
      *((_DWORD *)this + 29) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12737",
                                 v23,
                                 0LL,
                                 pvDataj);
      if ( (int)UtilGetBuildBranch((OsInformation *)((char *)this + 120)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 120), 0);
      v24 = UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              L"CurrentType",
              word_1802F4BE8,
              (struct CString *)v56,
              1,
              1);
      v4 = v56[0];
      if ( v24 >= 0 && CString::StrStrIInternal(v56[0], L"Checked", 0) )
        *((_DWORD *)this + 34) = 1;
      *((_DWORD *)this + 35) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12675",
                                 v25,
                                 0LL,
                                 pvDatac);
      *((_DWORD *)this + 36) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12676",
                                 v26,
                                 0LL,
                                 pvDatak);
      *((_DWORD *)this + 37) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12677",
                                 v27,
                                 0LL,
                                 pvDatal);
      *((_DWORD *)this + 38) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12678",
                                 v28,
                                 0LL,
                                 pvDatam);
      if ( (int)UtilGetPlatformVersion((OsInformation *)((char *)this + 160)) < 0
        || (int)CString::Sprintf(
                  (OsInformation *)((char *)this + 160),
                  L"%d.%d.%s",
                  VersionInformation.dwMajorVersion,
                  VersionInformation.dwMinorVersion,
                  *((_QWORD *)this + 20)) < 0 )
      {
        CString::UnInitialize((OsInformation *)((char *)this + 160), 0);
      }
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
             L"UpdateID",
             word_1802F4BE8,
             (OsInformation *)((char *)this + 184),
             1,
             1) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 184), 0);
      if ( (int)UtilGetRingName((OsInformation *)((char *)this + 200)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 200), 0);
      if ( (int)UtilGetFlightIdString((OsInformation *)((char *)this + 216)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 216), 0);
      LODWORD(v49) = 0;
      pcbData[0] = 4;
      phkResult = HKEY_LOCAL_MACHINE;
      ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control", 0, 0x101u, &phkResult);
      if ( ValueW || (ValueW = RegGetValueW(phkResult, 0LL, L"ContainerType", 0x10u, 0LL, &v49, pcbData)) != 0 )
        v30 = ERROR_HR_FROM_WIN32(ValueW);
      else
        v30 = 0;
      v31 = 0;
      if ( v30 < 0 )
      {
        LODWORD(v49) = 0;
        v31 = 1;
      }
      if ( phkResult && phkResult != HKEY_LOCAL_MACHINE )
        RegCloseKey(phkResult);
      if ( !v31 && (int)CString::Sprintf((OsInformation *)((char *)this + 280), L"%u", (unsigned int)v49) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 280), 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"SYSTEM\\CurrentControlSet\\Control",
             L"ContainerId",
             word_1802F4BE8,
             (OsInformation *)((char *)this + 264),
             0,
             1) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 264), 0);
      if ( (int)UtilIsEdu((unsigned int *)this + 44) < 0 )
        *((_DWORD *)this + 44) = 0;
      v32 = 0;
      *(_DWORD *)this = 1;
    }
    else
    {
      LastError = GetLastError();
      v32 = LastError;
      if ( LastError > 0 )
        v32 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  if ( v4 )
    operator delete(v4, v5);
  if ( v3 )
    operator delete(v3, v5);
  if ( v2 )
    operator delete(v2, v5);
  return v32;
}
