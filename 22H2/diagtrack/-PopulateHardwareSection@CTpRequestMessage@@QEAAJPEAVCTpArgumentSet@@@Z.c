/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006C8AC
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069380 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180068F04 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18006A2D8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A848 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18006ACE8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006B0C4 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x18006BDFC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18006CFDC (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18006D380 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CheckIptCapability @ 0x180248388 (CheckIptCapability.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(
        CTpRequestMessage *this,
        struct CTpArgumentSet *a2,
        __int64 a3,
        __int64 a4)
{
  wchar_t *v5; // rsi
  wchar_t *v6; // r12
  wchar_t *v7; // r15
  wchar_t *v8; // r13
  wchar_t *v9; // r14
  const struct std::nothrow_t *v10; // rdx
  int v11; // ebx
  int DeviceClass; // eax
  unsigned int *v13; // r9
  unsigned int *v14; // r9
  unsigned int *v15; // r9
  int v16; // ebx
  LSTATUS ValueW; // eax
  unsigned int *v18; // r9
  int v19; // eax
  unsigned int *v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  int String; // eax
  unsigned int *v26; // r9
  __int64 v27; // r9
  int v28; // eax
  unsigned int *v29; // r9
  int v30; // eax
  unsigned int *v31; // r9
  DWORD pvData; // [rsp+28h] [rbp-B1h]
  DWORD pvDataa; // [rsp+28h] [rbp-B1h]
  DWORD pvDatab; // [rsp+28h] [rbp-B1h]
  DWORD pvDatac; // [rsp+28h] [rbp-B1h]
  DWORD pvDatad; // [rsp+28h] [rbp-B1h]
  DWORD pvDatae; // [rsp+28h] [rbp-B1h]
  DWORD pvDataf; // [rsp+28h] [rbp-B1h]
  DWORD pvDatag; // [rsp+28h] [rbp-B1h]
  DWORD pvDatah; // [rsp+28h] [rbp-B1h]
  wchar_t *v52[4]; // [rsp+40h] [rbp-99h] BYREF
  wchar_t *v53; // [rsp+60h] [rbp-79h] BYREF
  __int64 v54; // [rsp+68h] [rbp-71h]
  wchar_t *v55; // [rsp+70h] [rbp-69h] BYREF
  __int64 v56; // [rsp+78h] [rbp-61h]
  wchar_t *v57; // [rsp+80h] [rbp-59h] BYREF
  __int64 v58; // [rsp+88h] [rbp-51h]
  wchar_t *v59; // [rsp+90h] [rbp-49h] BYREF
  __int64 v60; // [rsp+98h] [rbp-41h]
  wchar_t *v61[2]; // [rsp+A0h] [rbp-39h] BYREF
  wchar_t *v62[2]; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t *v63[2]; // [rsp+C0h] [rbp-19h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D0h] [rbp-9h] BYREF
  CTpRequestMessage *v65; // [rsp+140h] [rbp+67h] BYREF
  DWORD pcbData; // [rsp+150h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+158h] [rbp+7Fh] BYREF

  v65 = this;
  v5 = 0LL;
  v52[0] = 0LL;
  v52[1] = 0LL;
  v63[0] = 0LL;
  v63[1] = 0LL;
  v62[0] = 0LL;
  v62[1] = 0LL;
  v61[0] = 0LL;
  v61[1] = 0LL;
  v6 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v7 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  v8 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v9 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  UtilRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"8073",
    a4,
    0LL,
    pvData);
  v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"form");
  if ( v11 >= 0 )
  {
    GetNativeSystemInfo(&SystemInfo);
    if ( !SystemInfo.wProcessorArchitecture )
    {
      _RAX = 0x80000000LL;
      __asm { cpuid }
      if ( (unsigned int)_RAX >= 0x80000001 )
      {
        _RAX = 2147483649LL;
        __asm { cpuid }
        if ( (_RDX & 0x20000000) != 0 )
          SystemInfo.wProcessorArchitecture = 9;
      }
    }
    v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch");
    if ( v11 >= 0 )
    {
      DeviceClass = UtilGetDeviceClass((struct CString *)&v53);
      v9 = v53;
      if ( DeviceClass < 0
        || !v53
        || !HIDWORD(v54)
        || (v11 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v53, v13), v11 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((struct CString *)v52, (struct CString *)v63, (struct CString *)v62) < 0 )
          goto LABEL_35;
        v11 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v52[0], v14);
        if ( v11 >= 0 )
        {
          v11 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v63[0], v15);
          if ( v11 >= 0 )
          {
            v16 = 0;
            LODWORD(v65) = 0;
            pcbData = 4;
            hkey = HKEY_LOCAL_MACHINE;
            ValueW = RegOpenKeyExW(
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product",
                       0,
                       0x101u,
                       &hkey);
            if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"Id", 0x10u, 0LL, &v65, &pcbData)) != 0 )
              v19 = ERROR_HR_FROM_WIN32(ValueW);
            else
              v19 = 0;
            if ( v19 < 0 )
            {
              LODWORD(v65) = 0;
              v16 = 1;
            }
            if ( hkey && hkey != HKEY_LOCAL_MACHINE )
              RegCloseKey(hkey);
            if ( v16 || (v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid"), v11 >= 0) )
            {
              v11 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v62[0], v18);
              if ( v11 >= 0 )
              {
LABEL_35:
                if ( (int)UtilGetMarkerFileData((struct CString *)v61) < 0
                  || (v11 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v61[0], v20),
                      v11 >= 0) )
                {
                  if ( !(unsigned int)UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        L"10433",
                                        (__int64)v20,
                                        0LL,
                                        pvDataa)
                    || (v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram"), v11 >= 0) )
                  {
                    UtilRegGetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                      L"31",
                      v21,
                      0LL,
                      pvDatab);
                    v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt");
                    if ( v11 >= 0 )
                    {
                      UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                        L"~MHz",
                        v22,
                        0LL,
                        pvDatac);
                      v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp");
                      if ( v11 >= 0 )
                      {
                        UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"4573",
                          v23,
                          0LL,
                          pvDatad);
                        v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc");
                        if ( v11 >= 0 )
                        {
                          UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            L"4572",
                            v24,
                            0LL,
                            pvDatae);
                          v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc");
                          if ( v11 >= 0 )
                          {
                            String = UtilRegGetString(
                                       HKEY_LOCAL_MACHINE,
                                       L"Hardware\\Description\\System\\CentralProcessor\\0",
                                       L"ProcessorNameString",
                                       word_1802F2BE8,
                                       (struct CString *)&v55,
                                       1,
                                       1);
                            v8 = v55;
                            if ( String < 0
                              || !v55
                              || !HIDWORD(v56)
                              || (v11 = CStringMap::AddToken(
                                          (struct CTpArgumentSet *)((char *)a2 + 8),
                                          L"wscpudn",
                                          v55,
                                          v26),
                                  v11 >= 0) )
                            {
                              UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                L"4575",
                                (__int64)v26,
                                0LL,
                                pvDataf);
                              v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc");
                              if ( v11 >= 0 )
                              {
                                UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  L"9290",
                                  v27,
                                  0LL,
                                  pvDatag);
                                v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac");
                                if ( v11 >= 0 )
                                {
                                  v28 = UtilRegGetString(
                                          HKEY_LOCAL_MACHINE,
                                          L"Hardware\\Description\\System\\BIOS",
                                          L"SystemSKU",
                                          word_1802F2BE8,
                                          (struct CString *)&v57,
                                          1,
                                          1);
                                  v6 = v57;
                                  if ( v28 < 0
                                    || !v57
                                    || !HIDWORD(v58)
                                    || (v11 = CStringMap::AddToken(
                                                (struct CTpArgumentSet *)((char *)a2 + 8),
                                                L"bssku",
                                                v57,
                                                v29),
                                        v11 >= 0) )
                                  {
                                    v30 = UtilRegGetString(
                                            HKEY_LOCAL_MACHINE,
                                            L"System\\CurrentControlSet\\Control\\SystemInformation",
                                            L"ComputerHardwareId",
                                            word_1802F2BE8,
                                            (struct CString *)&v59,
                                            1,
                                            1);
                                    v7 = v59;
                                    if ( v30 < 0
                                      || !v59
                                      || !HIDWORD(v60)
                                      || (v11 = CStringMap::AddToken(
                                                  (struct CTpArgumentSet *)((char *)a2 + 8),
                                                  L"chid",
                                                  v59,
                                                  v31),
                                          v11 >= 0) )
                                    {
                                      UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        L"12728",
                                        (__int64)v31,
                                        0LL,
                                        pvDatah);
                                      v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz");
                                      if ( v11 >= 0 )
                                      {
                                        CheckIptCapability();
                                        v11 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable");
                                        if ( v11 >= 0 )
                                          v11 = 0;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v5 = v52[0];
      }
    }
  }
  if ( v9 )
    operator delete(v9, v10);
  if ( v8 )
    operator delete(v8, v10);
  if ( v7 )
    operator delete(v7, v10);
  if ( v6 )
    operator delete(v6, v10);
  if ( v61[0] )
    operator delete(v61[0], v10);
  if ( v62[0] )
    operator delete(v62[0], v10);
  if ( v63[0] )
    operator delete(v63[0], v10);
  if ( v5 )
    operator delete(v5, v10);
  return (unsigned int)v11;
}
