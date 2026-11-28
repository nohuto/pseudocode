/*
 * XREFs of ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E6C11
 * Callers:
 *     ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z @ 0x103E57C0 (-IsLockScreenCapable@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapability@@@Z @ 0x103E68A8 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapabil.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E899A (-IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLI.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 */

HRESULT __thiscall CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
        LPVOID *this,
        const WCHAR *pszItem,
        int a3,
        int a4,
        _DWORD *a5)
{
  HRESULT BackgroundTaskCapability; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF
  struct IBackgroundTaskCapability *v8; // [esp+Ch] [ebp-4h] BYREF

  *a5 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(this, &v8);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( a3 )
    {
      BackgroundTaskCapability = IsAppLockScreenCapable(a4, a5);
    }
    else
    {
      BackgroundTaskCapability = SHCreateItemInKnownFolder(
                                   &FOLDERID_AppsFolder,
                                   0x4000u,
                                   pszItem,
                                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
      if ( BackgroundTaskCapability >= 0 )
      {
        BackgroundTaskCapability = IsAppLockScreenCapable(ppv, v8, a4, a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    (*(void (__thiscall **)(_DWORD, struct IBackgroundTaskCapability *))(*(_DWORD *)v8 + 8))(
      *(_DWORD *)(*(_DWORD *)v8 + 8),
      v8);
  }
  return BackgroundTaskCapability;
}
