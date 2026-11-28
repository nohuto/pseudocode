/*
 * XREFs of ?Cleanup@HostAppEnvironment@@QAEX_N@Z @ 0x103F77E3
 * Callers:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z @ 0x103F6250 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ @ 0x103F62A0 (-OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     ?Close@?$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x1022CBCF (-Close@-$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@Q.c)
 */

void __thiscall HostAppEnvironment::Cleanup(HostAppEnvironment *this, bool a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 3) == 0;
  *((_BYTE *)this + 17) = a2;
  if ( !v3 )
    SetEvent(*((HANDLE *)this + 3));
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((char *)this + 8);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close((unsigned __int8 (__thiscall ***)(void *))this);
  *((_BYTE *)this + 16) = 0;
}
