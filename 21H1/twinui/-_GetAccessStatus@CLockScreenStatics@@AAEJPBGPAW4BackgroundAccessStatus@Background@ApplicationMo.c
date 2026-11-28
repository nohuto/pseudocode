/*
 * XREFs of ?_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C625C
 * Callers:
 *     ?GetAccessStatus@CLockScreenStatics@@UAGJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59B0 (-GetAccessStatus@CLockScreenStatics@@UAGJPAW4BackgroundAccessStatus@Background@ApplicationModel@.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59F0 (-GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@.c)
 * Callees:
 *     ?AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z @ 0x102C457C (-AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z @ 0x102C46FF (-LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z @ 0x102C60ED (-_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z.c)
 */

HRESULT __thiscall CLockScreenStatics::_GetAccessStatus(
        CLockScreenStatics *this,
        unsigned __int16 *a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  HRESULT v3; // ecx
  int v4; // eax
  int v6; // [esp+0h] [ebp-10h]
  unsigned __int16 v7[2]; // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  v3 = CLockScreenStatics::_CheckLockScreenCapable(this, a2);
  if ( v3 >= 0 )
  {
    v3 = AppOnLockScreen(a2, 2, &v9, &v8, (unsigned int *)v7);
    if ( v3 >= 0 )
    {
      v4 = v9;
      if ( !v9 )
      {
        v3 = AppOnLockScreen(a2, 1, &v9, &v8, (unsigned int *)v7);
        v4 = v9;
      }
      if ( v3 >= 0 )
      {
        if ( v4 )
        {
          *(_DWORD *)a3 = (v8 == 0) + 1;
        }
        else
        {
          v3 = LockScreenConsentAlreadyShown(0, (const WCHAR *)a2, v7, v6, *(int **)v7);
          if ( v3 >= 0 && *(_DWORD *)v7 )
            *(_DWORD *)a3 = 3;
        }
      }
    }
  }
  return v3;
}
