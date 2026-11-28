/*
 * XREFs of _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A222C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___::Run @ 0x1801AB9D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A5D30 (-GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A67C0 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AD708 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801C74F4 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 */

void __fastcall lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()(CConnectedSearchShellService **a1)
{
  CConnectedSearchShellService *v2; // rcx
  CConnectedSearchShellService *v3; // rcx
  unsigned __int16 *v4; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+28h] [rbp-28h]
  __int64 v6; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+48h] [rbp-8h]

  if ( (int)CConnectedSearchShellService::_EnsureSettingsInitialized(*a1) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v2 = (CConnectedSearchShellService *)((char *)*a1 + 120);
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)CConnectedSearchShellService::GetUILanguage(v2, &v7) >= 0 )
    {
      v4 = 0LL;
      v5 = 0LL;
      v6 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
      v3 = (CConnectedSearchShellService *)((char *)*a1 + 120);
      v5 = -1LL;
      v6 = -1LL;
      if ( (int)CConnectedSearchShellService::GetHomeRegion(v3, &v4) >= 0 )
        CSettingsManager::DownloadSettingsStrings(*((CSettingsManager **)*a1 + 82), v7, v4);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
}
