/*
 * XREFs of ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1021CACB (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     _lambda_92586f8f080d5c7c7876aa0e7b3b066c_::operator() @ 0x1022507A (_lambda_92586f8f080d5c7c7876aa0e7b3b066c_--operator().c)
 *     ?LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x103668CC (-LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?GetDeviceInstanceIDFromInterfaceID@@YGJPBGPAPAG@Z @ 0x1036FC7C (-GetDeviceInstanceIDFromInterfaceID@@YGJPBGPAPAG@Z.c)
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x1037189E (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@.c)
 *     ?RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z @ 0x10371FA3 (-RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QAEJPBGPAUIDeviceUninstallerListener@@@Z @ 0x10375DE9 (-RuntimeClassInitialize@DeviceUninstaller@@QAEJPBGPAUIDeviceUninstallerListener@@@Z.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QAEJPBGPAUIMiracastDeviceChallengeListener@@@Z @ 0x10376423 (-RuntimeClassInitialize@MiracastDeviceChallenge@@QAEJPBGPAUIMiracastDeviceChallengeListener@@@Z.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z @ 0x103D431F (-GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z @ 0x10402B78 (-SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z @ 0x10403089 (-_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1040412D (-_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AAEJXZ @ 0x104043EA (-_ProjectPopulateUI@DevicesUI@@AAEJXZ.c)
 *     ?_ProjectUpdateErrorString@DevicesUI@@AAEXXZ @ 0x10404658 (-_ProjectUpdateErrorString@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x100A3DBC (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x1021DB6D (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
        _DWORD *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  int v3; // ebx
  unsigned int *v4; // esi
  unsigned int v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  unsigned int v8; // [esp+4h] [ebp-Ch]

  v3 = 0;
  if ( a2 )
  {
    v4 = (unsigned int *)wcslen(a2);
    v5 = (unsigned int)a3;
    if ( a3 == (unsigned int *)-1 )
    {
      v5 = (unsigned int)v4;
    }
    else if ( a3 >= v4 )
    {
      v4 = (unsigned int *)wcslen(a2);
    }
    else
    {
      v4 = a3;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           (int)this,
           v4,
           v5);
    if ( v3 >= 0 )
    {
      StringCchCopyNW(a2, (unsigned int)v4, v7, v8);
      this[1] = v4;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this);
  }
  return v3;
}
