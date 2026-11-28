/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180203CC8
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x18008803C (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180088330 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x1802035F4 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008504C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180085110 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800881C4 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x180203EF4 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802040A4 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180207ED0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x18020891C (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdi
  int v4; // esi
  int v5; // ecx
  PBYTE v6; // r14
  unsigned int v7; // edx
  int StringCch; // eax
  int v9; // eax
  unsigned int v10; // edi
  int Internal; // eax
  int LicensingStatusInfo; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v14; // rax
  PBYTE ppbValue; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD *v17; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+58h] [rbp-B0h]
  __int128 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  int v23; // [rsp+90h] [rbp-78h]
  int v24; // [rsp+94h] [rbp-74h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  _BYTE v26[176]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v27; // [rsp+170h] [rbp+68h] BYREF
  UINT pcbValue; // [rsp+178h] [rbp+70h] BYREF
  SLDATATYPE peDataType; // [rsp+180h] [rbp+78h] BYREF

  v18[1] = -2LL;
  v19[1] = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
  ppbValue = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v18[0] = 0LL;
  memset_0(v26, 0, 0x88uLL);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v4 = -2147467259;
LABEL_3:
    v5 = v4;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_23;
  }
  v6 = ppbValue;
  if ( ppbValue )
  {
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(ppbValue, &v27);
    v4 = StringCch;
    if ( StringCch < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
      goto LABEL_13;
    }
    v7 = v27;
  }
  else
  {
    v7 = 0;
  }
  v9 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v17);
  v4 = v9;
  if ( v9 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v2 = v17;
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_3;
  if ( v2 )
  {
    v10 = *(v2 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v2, v10, v18);
    v4 = Internal;
    if ( Internal < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
    v3 = v18[0];
  }
  else
  {
    v4 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_3;
  CNameValuePairs::ParsePolicy((CNameValuePairs *)v26, (const unsigned __int16 *)v2);
  LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                          (CNameValuePairs *)v26,
                          (struct CNameValuePairs::LICENSING_STATUS_INFO *)v19);
  if ( LicensingStatusInfo < 0 )
  {
    v4 = LicensingStatusInfo;
    v5 = LicensingStatusInfo;
    goto LABEL_4;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::operator=(a1, v19);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CNameValuePairs::~CNameValuePairs((CNameValuePairs *)v26);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v3 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( v2 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v2 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v19);
  return (unsigned int)v4;
}
