/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z @ 0x103E58C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGI_N@Z @ 0x103E6CEC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABIL.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAPBGI_N@Z @ 0x103E6DE6 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  int v2; // esi
  int v3; // eax
  int v4; // esi
  bool v5; // bl
  unsigned __int16 ***v7; // [esp+0h] [ebp-20h]
  unsigned int v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+14h] [ebp-Ch]
  int v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 1;
  v3 = *(_DWORD *)this;
  v11 = *(_DWORD *)this;
  if ( !a2 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, _DWORD, int *, _DWORD, int *))(v11 + 12))(
           *(_DWORD *)(v3 + 12),
           this,
           2,
           0,
           0,
           &v12,
           0,
           &v13);
    if ( v2 < 0 )
      return v2;
    v11 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, _DWORD, int *, _DWORD, int *))(*(_DWORD *)this + 12))(
            *(_DWORD *)(*(_DWORD *)this + 12),
            this,
            1,
            0,
            0,
            &v9,
            0,
            &v10);
    if ( v11 >= 0 )
    {
      CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2, v12, v13, 1);
      CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2, v12, v13, 0);
      CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 1, v9, v10, 0);
      FreeRegisteredAppsList(v7, v8);
    }
    FreeRegisteredAppsList(v7, v8);
    return v11;
  }
  if ( (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, const unsigned __int16 *, int *))(v11 + 40))(
         *(_DWORD *)(v3 + 40),
         this,
         2,
         0,
         a2,
         &v12) >= 0 )
  {
    v4 = *(_DWORD *)this;
    v11 = 0;
    v5 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, const unsigned __int16 *, int *))(v4 + 40))(
           *(_DWORD *)(v4 + 40),
           this,
           1,
           0,
           a2,
           &v9) >= 0;
    CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2, a2, v12, 1);
    CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2, a2, v12, 0);
    if ( !v5 )
      return 0;
    CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 1, a2, v9, 0);
    return v11;
  }
  return v2;
}
