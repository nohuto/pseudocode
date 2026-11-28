/*
 * XREFs of _lambda_9a064e6a20269ddb3defd3fe953ae90a_::operator() @ 0x101F6430
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a064e6a20269ddb3defd3fe953ae90a___::Run @ 0x101FCEE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9a064e6a20269ddb3defd3fe953ae90a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetHomeRegion@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F82C0 (-GetHomeRegion@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z @ 0x1021253B (-DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z.c)
 */

void __thiscall lambda_9a064e6a20269ddb3defd3fe953ae90a_::operator()(CConnectedSearchShellService **this)
{
  CConnectedSearchShellService *v2; // eax
  CConnectedSearchShellService *v3; // eax
  unsigned __int16 *v4; // [esp+4h] [ebp-18h] BYREF
  int v5; // [esp+8h] [ebp-14h]
  int v6; // [esp+Ch] [ebp-10h]
  unsigned __int16 *v7; // [esp+10h] [ebp-Ch] BYREF
  int v8; // [esp+14h] [ebp-8h]
  int v9; // [esp+18h] [ebp-4h]

  if ( CConnectedSearchShellService::_EnsureSettingsInitialized(*this) >= 0 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v4);
    v2 = *this;
    v5 = -1;
    v6 = -1;
    if ( CConnectedSearchShellService::GetUILanguage((CConnectedSearchShellService *)((char *)v2 + 60), &v4) >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
      v3 = *this;
      v8 = -1;
      v9 = -1;
      if ( CConnectedSearchShellService::GetHomeRegion((CConnectedSearchShellService *)((char *)v3 + 60), &v7) >= 0 )
        CSettingsManager::DownloadSettingsStrings(*((CSettingsManager **)*this + 102), v4, v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v4);
  }
}
