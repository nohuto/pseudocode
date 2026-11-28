/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800687A0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069190 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180068C8C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A658 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18006AAF8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006AED4 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x18006BC0C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FD810 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x1800FD8F8 (TelIsTelemetryTypeAllowed.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801145FC (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801321FC (-IsSet@CString@@QEBAHXZ.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x18013868C (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180140F7C (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?IsEmpty@CString@@QEBAHXZ @ 0x180249624 (-IsEmpty@CString@@QEBAHXZ.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180249820 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     TelIsOsInProcessorMode @ 0x180251A7C (TelIsOsInProcessorMode.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdi
  int String; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  CTpRequestMessage *v9; // rcx
  unsigned int v10; // r13d
  const wchar_t *v11; // rdx
  int IsSet; // eax
  const wchar_t *v13; // r15
  const wchar_t *v14; // r8
  int v16; // [rsp+28h] [rbp-71h]
  int v17; // [rsp+28h] [rbp-71h]
  unsigned int v18; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-55h] BYREF
  unsigned int DWORD; // [rsp+48h] [rbp-51h]
  wchar_t *v21[2]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-39h] BYREF
  wchar_t *v23[2]; // [rsp+70h] [rbp-29h] BYREF
  wchar_t *v24[2]; // [rsp+80h] [rbp-19h] BYREF
  wchar_t *v25[2]; // [rsp+90h] [rbp-9h] BYREF
  wchar_t *v26[2]; // [rsp+A0h] [rbp+7h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+17h] BYREF

  v26[0] = 0LL;
  v26[1] = 0LL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  v4 = 0;
  v25[0] = 0LL;
  v25[1] = 0LL;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v24[0] = 0LL;
  v24[1] = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)v26,
             1,
             1);
  if ( String < 0 )
    goto LABEL_47;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v7,
            0LL,
            v16);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v8, 0LL, v17);
  v18 = *((_DWORD *)this + 100);
  if ( !v18 )
    v18 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v8, 0LL, v17);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          (const wchar_t *)L"RacSampleNumber",
          v8,
          0LL,
          v17);
  v19 = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber(&v19);
    v10 = v19;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         word_1802F4BE8,
         (struct CString *)v22,
         1,
         1) >= 0
    && (unsigned int)CString::IsSet((CString *)v22) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              word_1802F4BE8,
              (struct CString *)v22,
              1,
              1) >= 0
         && (unsigned int)CString::IsSet((CString *)v22) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)v24);
  CTpUtils::GetXblSandboxId((struct CString *)v23);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    word_1802F4BE8,
    (struct CString *)v25,
    1,
    1);
  if ( (unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    if ( (unsigned int)TelIsTelemetryTypeAllowed(2LL) )
    {
      if ( (unsigned int)TelIsTelemetryTypeAllowed(1LL) )
        goto LABEL_21;
      v11 = L"Basic";
    }
    else
    {
      v11 = L"Enhanced";
    }
  }
  else
  {
    v11 = L"Full";
  }
  CString::Copy((CString *)v21, v11);
LABEL_21:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
  if ( String >= 0 )
  {
    IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 384));
    v13 = v26[0];
    v14 = IsSet ? (const wchar_t *)*((_QWORD *)this + 48) : v26[0];
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v18);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !(unsigned int)CString::IsSet((CString *)v25)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v25[0]), String >= 0) )
              {
                if ( !(unsigned int)CString::IsSet((CString *)v24)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v24[0]),
                      String >= 0) )
                {
                  if ( !(unsigned int)CString::IsSet((CString *)v23)
                    || (String = CStringMap::AddToken(
                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                   L"xboxlivesandboxid",
                                   v23[0]),
                        String >= 0) )
                  {
                    if ( !(unsigned int)CString::IsSet((CString *)v21)
                      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v21[0]),
                          String >= 0) )
                    {
                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 384))
                        || !(unsigned int)CString::IsEmpty((CString *)v26)
                        && !(unsigned int)_o__wcsicmp(*((_QWORD *)this + 48), v13)
                        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v13),
                            String >= 0) )
                      {
                        v18 = 0;
                        String = TelIsOsInProcessorMode(&v18);
                        if ( String >= 0 )
                        {
                          if ( v18 )
                            String = CTpArgumentSet::SetArgumentUInt32(a2, L"commercialdatapipeline", 1u);
                          if ( String >= 0 )
                            String = 0;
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
LABEL_47:
  CString::UnInitialize((CString *)v23, 1);
  CString::UnInitialize((CString *)v24, 1);
  CString::UnInitialize((CString *)v21, 1);
  CString::UnInitialize((CString *)v25, 1);
  CString::UnInitialize((CString *)v22, 1);
  CString::UnInitialize((CString *)v26, 1);
  return (unsigned int)String;
}
