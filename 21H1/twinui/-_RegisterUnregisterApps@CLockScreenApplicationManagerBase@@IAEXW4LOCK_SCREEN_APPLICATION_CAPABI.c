/*
 * XREFs of ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAPBGI_N@Z @ 0x103E6DE6
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z @ 0x103E58C0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z.c)
 * Callees:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGI_N@Z @ 0x103E6CEC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABIL.c)
 */

int __thiscall CLockScreenApplicationManagerBase::_RegisterUnregisterApps(
        void *this,
        int a2,
        int a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  unsigned int i; // esi
  int result; // eax

  for ( i = 0; i < a4; ++i )
  {
    if ( *(_DWORD *)(a3 + 4 * i) )
      result = CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, a2, *(_DWORD *)(a3 + 4 * i), i, a5);
  }
  return result;
}
