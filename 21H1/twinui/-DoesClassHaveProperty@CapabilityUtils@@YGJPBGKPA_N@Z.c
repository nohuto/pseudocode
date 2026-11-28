/*
 * XREFs of ?DoesClassHaveProperty@CapabilityUtils@@YGJPBGKPA_N@Z @ 0x103646F4
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z @ 0x1035AC03 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge CapabilityUtils::DoesClassHaveProperty@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        CapabilityUtils *this,
        const unsigned __int16 *a4,
        unsigned int a5,
        bool *a6)
{
  LSTATUS v8; // eax
  unsigned int v9; // esi
  LSTATUS ValueW; // eax
  HKEY v11; // eax
  int pvData; // [esp+Ch] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-4h] BYREF

  phkResult = 0;
  v8 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess\\Classes",
         0,
         0x20119u,
         &phkResult);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
  }
  else
  {
    pcbData = 4;
    v9 = 0;
    ValueW = RegGetValueW(phkResult, a2, L"Properties", 0x10u, 0, &pvData, &pcbData);
    if ( ValueW )
    {
      if ( ValueW == 2 )
      {
        v9 = 0;
        *(_BYTE *)this = 0;
      }
      else if ( ValueW > 0 )
      {
        v9 = (unsigned __int16)ValueW | 0x80070000;
      }
      else
      {
        v9 = ValueW;
      }
    }
    else
    {
      *(_BYTE *)this = (a1 & pvData) == a1;
    }
  }
  v11 = phkResult;
  phkResult = 0;
  if ( v11 )
    RegCloseKey(v11);
  return v9;
}
