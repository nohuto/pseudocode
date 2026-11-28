/*
 * XREFs of ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x18009CF5C
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009C90C (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        int a2,
        unsigned __int16 **a3)
{
  char v5; // di
  __int64 v6; // r8
  wchar_t *v7; // rdx
  const WCHAR *v8; // rdx
  unsigned __int16 **v9; // r8
  wchar_t *v10; // rcx
  const wchar_t *v11; // rax
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+58h] [rbp-A8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+18Ch] [rbp+8Ch]

  *a3 = 0LL;
  v5 = 0;
  pvData = 0;
  pcbData = 4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpSubKey[0]) = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  VersionInformation.dwOSVersionInfoSize = 292;
  if ( !RtlGetVersion(&VersionInformation) )
  {
    v7 = L"Software\\Microsoft\\UIX\\ProductFeatures\\";
    if ( (v18 & 0x10000) == 0 )
      v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network";
    std::wstring::assign((char **)lpSubKey, v7, v6);
  }
  v8 = (const WCHAR *)lpSubKey;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = lpSubKey[0];
  if ( !RegGetValueW(HKEY_LOCAL_MACHINE, v8, L"WiFiToWlan", 0x10u, 0LL, &pvData, &pcbData) && pvData == 1 )
    v5 = 1;
  std::wstring::~wstring((char **)lpSubKey);
  if ( a2 <= 5 )
  {
    switch ( a2 )
    {
      case 5:
        v10 = L"SystemSettings_Connections_Wifi_PhyHrdsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 0:
        v10 = L"SystemSettings_Connections_Wifi_PhyAny";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 1:
        v10 = L"SystemSettings_Connections_Wifi_PhyFhss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 2:
        v10 = L"SystemSettings_Connections_Wifi_PhyDsss";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 3:
        v10 = L"SystemSettings_Connections_Wifi_PhyIrbaseband";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
      case 4:
        v10 = L"SystemSettings_Connections_Wifi_PhyOfdm";
        return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
    }
    goto LABEL_28;
  }
  switch ( a2 )
  {
    case 6:
      v10 = L"SystemSettings_Connections_Wifi_PhyErp";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
    case 7:
      v11 = L"SystemSettings_Connections_Wifi_PhyHt_Alternate";
      v10 = L"SystemSettings_Connections_Wifi_PhyHt";
      break;
    case 8:
      v11 = L"SystemSettings_Connections_Wifi_PhyVht_Alternate";
      v10 = L"SystemSettings_Connections_Wifi_PhyVht";
      break;
    case 9:
      v10 = L"SystemSettings_Connections_Wifi_PhyDmg";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
    case 10:
      v11 = L"SystemSettings_Connections_Wifi_PhyHe_Alternate";
      v10 = L"SystemSettings_Connections_Wifi_PhyHe";
      break;
    default:
LABEL_28:
      v10 = L"SystemSettings_Connections_Wifi_PhyIhv";
      if ( a2 > -1 )
        v10 = L"SystemSettings_Connections_Wifi_PhyUnknown";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
  }
  if ( v5 )
    v10 = (wchar_t *)v11;
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
}
