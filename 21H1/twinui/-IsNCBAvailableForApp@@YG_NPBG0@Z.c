/*
 * XREFs of ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9 (-FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YGIXZ @ 0x103E81AC (-GetNCBAvailableEntries@@YGIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395 (-GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBG.c)
 *     ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A (-IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 */

bool __thiscall IsNCBAvailableForApp(const WCHAR *this)
{
  bool v1; // bl
  const KNOWNFOLDERID *v2; // esi
  LPCWCH *v3; // edi
  unsigned int v4; // esi
  int v5; // eax
  struct IPropertyStore *v7; // [esp+0h] [ebp-20h]
  struct REGISTERED_NCB_ENTRY **v8; // [esp+0h] [ebp-20h]
  unsigned __int16 **v9; // [esp+4h] [ebp-1Ch]
  unsigned int *v10; // [esp+4h] [ebp-1Ch]
  LPVOID v11; // [esp+8h] [ebp-18h] BYREF
  LPCWCH *v12; // [esp+Ch] [ebp-14h] BYREF
  LPCWCH lpString1; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v16[2]; // [esp+1Ch] [ebp-4h] BYREF

  v1 = 0;
  pv = 0;
  v2 = (const KNOWNFOLDERID *)this;
  if ( GetParentAppId(0, this, (unsigned __int16 **)&pv, v7, v9) >= 0 )
    v2 = (const KNOWNFOLDERID *)pv;
  if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0, 1u, &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, &ppv) >= 0 )
  {
    if ( IsAppNCBCapable((int)ppv, (const WCHAR *)v2)
      && CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v11) >= 0 )
    {
      if ( GetRegisteredNCBEntries((int)v11, (int)ppv, 0, (struct ILockScreenApplicationManager *)&v12, v16, v8, v10) >= 0 )
      {
        if ( *(_DWORD *)v16 == GetNCBAvailableEntries() )
        {
          if ( GetPackageFullNameFromAppId(v2, (unsigned __int16 **)&lpString1) >= 0 )
          {
            v3 = v12;
            v4 = 0;
            do
            {
              if ( v4 >= *(_DWORD *)v16 )
                break;
              v5 = CompareStringOrdinal(lpString1, -1, *v3, -1, 1);
              v1 = v5 == 2;
              ++v4;
              v3 += 5;
            }
            while ( v5 != 2 );
            CoTaskMemFree((LPVOID)lpString1);
          }
        }
        else
        {
          v1 = 1;
        }
        FreeRegisteredNCBEntries((void **)&v12, *(int *)v16);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  CoTaskMemFree(pv);
  return v1;
}
