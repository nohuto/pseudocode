/*
 * XREFs of ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801851D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::get_IsEnabled(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        unsigned __int8 *a2)
{
  __int32 v3; // eax
  int v4; // eax
  unsigned __int8 v5; // bl
  enum _NETSETUP_JOIN_STATUS v6; // ecx
  DWORD JoinInformation; // eax
  int IsDeviceJoined; // eax
  enum _NETSETUP_JOIN_STATUS v9; // ecx
  enum _NETSETUP_JOIN_STATUS BufferType; // [rsp+48h] [rbp+28h] BYREF
  LPWSTR pdwValue; // [rsp+50h] [rbp+30h] BYREF
  LPWSTR NameBuffer; // [rsp+58h] [rbp+38h] BYREF

  BufferType = NetSetupUnknownStatus;
  if ( (int)SHRegGetBOOL(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TestHooks",
              (const WCHAR *)L"TestRetailDemoSupported",
              (int *)&BufferType) >= 0
    || SLGetWindowsInformationDWORD(L"RetailDemo.License-RetailDemoAllowed", (DWORD *)&pdwValue) < 0 )
  {
    v3 = BufferType;
  }
  else
  {
    v3 = (_DWORD)pdwValue != 0;
  }
  if ( !v3 )
    goto LABEL_22;
  v4 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  v5 = 1;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    if ( NetGetJoinInformation(0LL, &pdwValue, &BufferType) )
    {
      v6 = NetSetupUnknownStatus;
    }
    else
    {
      if ( pdwValue )
        NetApiBufferFree(pdwValue);
      v6 = BufferType;
    }
    v4 = (v6 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v4;
  }
  if ( v4 == 1 )
    goto LABEL_22;
  BufferType = NetSetupUnknownStatus;
  NameBuffer = 0LL;
  LODWORD(pdwValue) = 0;
  JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, (PNETSETUP_JOIN_STATUS)&pdwValue);
  if ( !JoinInformation || JoinInformation == 50 )
  {
    if ( (_DWORD)pdwValue != 3 )
    {
      IsDeviceJoined = DsrIsDeviceJoined(&BufferType, 0LL);
      v9 = BufferType;
      if ( IsDeviceJoined < 0 )
        v9 = NetSetupUnknownStatus;
      BufferType = v9;
    }
    NetApiBufferFree(NameBuffer);
  }
  if ( BufferType )
LABEL_22:
    v5 = 0;
  *a2 = v5;
  return 0LL;
}
