/*
 * XREFs of ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x180092E78 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009FA08 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPublicNetworkFinder::get_Description(
        SystemSettings::DataModel::CPublicNetworkFinder *this,
        HSTRING *a2)
{
  HRESULT WcmProperties; // ebx
  HSTRING v5; // rax
  HSTRING string; // [rsp+20h] [rbp-278h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-270h] BYREF
  _BYTE v9[30]; // [rsp+30h] [rbp-268h] BYREF
  char v10; // [rsp+4Eh] [rbp-24Ah] BYREF

  *a2 = 0LL;
  SystemSettings::DataModel::CPublicNetworkFinder::_Initialize((SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this - 64));
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 27),
                    (unsigned int)(*((_BYTE *)this + 225) != 0) + 1,
                    v9);
  if ( WcmProperties >= 0 )
  {
    string = 0LL;
    v8 = (const WCHAR *)&v10;
    WcmProperties = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v8);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
  }
  return (unsigned int)WcmProperties;
}
