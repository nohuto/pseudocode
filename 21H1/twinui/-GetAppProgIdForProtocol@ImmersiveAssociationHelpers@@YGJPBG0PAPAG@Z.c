/*
 * XREFs of ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 *     _lambda_7b290990677e129c928a30123abadae4_::operator() @ 0x10283F7D (_lambda_7b290990677e129c928a30123abadae4_--operator().c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x103D33DC (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x10338D88 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x103E3420 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z.c)
 */

int __userpurge ImmersiveAssociationHelpers::GetAppProgIdForProtocol@<eax>(
        const WCHAR *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        ImmersiveAssociationHelpers *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  int SinglePackageFullNameFromPackageFamilyName; // esi
  LSTATUS v9; // eax
  int v10; // ecx
  bool v11; // sf
  HKEY v12; // eax
  unsigned __int16 **v14; // [esp+0h] [ebp-40h]
  CallerIdentity *v15; // [esp+0h] [ebp-40h]
  void **v16; // [esp+0h] [ebp-40h]
  unsigned __int16 **v17; // [esp+4h] [ebp-3Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-3Ch]
  unsigned int *v19; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v20; // [esp+8h] [ebp-38h]
  LPCWSTR lpSubKey[3]; // [esp+Ch] [ebp-34h] BYREF
  LPVOID v22; // [esp+18h] [ebp-28h] BYREF
  int v23; // [esp+1Ch] [ebp-24h]
  int v24; // [esp+20h] [ebp-20h]
  unsigned __int16 v25[2]; // [esp+24h] [ebp-1Ch] BYREF
  int v26; // [esp+28h] [ebp-18h]
  int v27; // [esp+2Ch] [ebp-14h]
  int v28; // [esp+30h] [ebp-10h] BYREF
  int v29; // [esp+34h] [ebp-Ch]
  int v30; // [esp+38h] [ebp-8h]
  HKEY phkResult; // [esp+3Ch] [ebp-4h] BYREF

  v22 = 0;
  v23 = 0;
  v24 = 0;
  *(_DWORD *)this = 0;
  *(_DWORD *)v25 = 0;
  v26 = 0;
  v27 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v25);
  v26 = -1;
  v27 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  v23 = -1;
  v24 = -1;
  SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(&v22, a2, v25, v14, v17);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v29 = -1;
    v30 = -1;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   v15,
                                                   v18,
                                                   v20);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      SinglePackageFullNameFromPackageFamilyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                     (int)lpSubKey,
                                                     (int)L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\"
                                                           "AppModel\\Repository\\Packages\\%s\\%s\\Capabilities\\URLAssociations",
                                                     v28,
                                                     *(_DWORD *)v25);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        phkResult = 0;
        v9 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey[0], 0, 0x20019u, &phkResult);
        SinglePackageFullNameFromPackageFamilyName = v9;
        v11 = v9 < 0;
        if ( v9 > 0 )
        {
          SinglePackageFullNameFromPackageFamilyName = (unsigned __int16)v9 | 0x80070000;
          v11 = 1;
        }
        if ( !v11 )
          SinglePackageFullNameFromPackageFamilyName = SHRegAllocData(
                                                         0,
                                                         phkResult,
                                                         a1,
                                                         2u,
                                                         (unsigned __int16 *)this,
                                                         v10,
                                                         v16,
                                                         v19);
        v12 = phkResult;
        phkResult = 0;
        if ( v12 )
          RegCloseKey(v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  return SinglePackageFullNameFromPackageFamilyName;
}
