/*
 * XREFs of ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x18009A78C
 * Callers:
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180098CC0 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A0EC (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        const enum MBN_AUTH_PROTOCOL *a2,
        struct IInspectable **a3)
{
  unsigned __int16 *v4; // rbx
  int ResourceStringById; // edi
  wchar_t *v6; // rcx
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]

  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ResourceStringById = -2147467259;
  *a3 = 0LL;
  if ( *a2 )
  {
    switch ( *a2 )
    {
      case MBN_AUTH_PROTOCOL_PAP:
        v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointPAP";
        break;
      case MBN_AUTH_PROTOCOL_CHAP:
        v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointCHAP";
        break;
      case MBN_AUTH_PROTOCOL_MSCHAPV2:
        v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointMSCHAPV2";
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointNone";
  }
  v10 = -1LL;
  v9 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v6,
                         &v8,
                         (unsigned __int16 **)a3);
  v4 = v8;
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a3);
LABEL_11:
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)ResourceStringById;
}
