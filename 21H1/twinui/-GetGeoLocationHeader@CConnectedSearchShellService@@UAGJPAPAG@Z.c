/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8530 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL.c)
 */

int __stdcall CConnectedSearchShellService::GetGeoLocationHeader(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int LocationAwarenessSetting; // ebx
  double v3; // st7
  unsigned __int16 *v4; // eax
  unsigned __int16 *v6; // [esp+24h] [ebp-10h] BYREF
  int v7; // [esp+28h] [ebp-Ch]
  int v8; // [esp+2Ch] [ebp-8h]
  int v9; // [esp+30h] [ebp-4h] BYREF

  *a2 = 0;
  v9 = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)((char *)this + 8),
                               &v9,
                               0);
  if ( LocationAwarenessSetting >= 0 && v9 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 67);
    v3 = *(double *)((char *)this + 292);
    if ( v3 > 0.0 )
    {
      v6 = 0;
      v7 = 0;
      v8 = 0;
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   (int)&v6,
                                   (int)L"lat=%f,long=%f,rad=%f",
                                   *(double *)((char *)this + 284),
                                   *(double *)((char *)this + 276),
                                   v3 / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        v4 = v6;
        v6 = 0;
        v8 = 0;
        v7 = 0;
        *a2 = v4;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
    }
    if ( this != (CConnectedSearchShellService *)-268 )
      ReleaseSRWLockShared((PSRWLOCK)this + 67);
  }
  return LocationAwarenessSetting;
}
