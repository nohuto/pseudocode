/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180416CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180418748 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x1804188A4 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180419D4C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v5; // esi
  int v6; // eax
  bool v7; // bl
  int v9; // [rsp+20h] [rbp-30h]
  int v10; // [rsp+20h] [rbp-30h]
  int v11; // [rsp+20h] [rbp-30h]
  int v12; // [rsp+20h] [rbp-30h]
  int v13; // [rsp+20h] [rbp-30h]
  int v14; // [rsp+20h] [rbp-30h]
  unsigned __int16 **v15[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 **v18; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)this;
  v5 = 1;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(v2 + 80))(
           this,
           2LL,
           0LL,
           a2,
           &v16) >= 0 )
    {
      v5 = 0;
      v6 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(*(_QWORD *)this + 80LL))(
             this,
             1LL,
             0LL,
             a2,
             &v17);
      LOBYTE(v9) = 1;
      v7 = v6 >= 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2LL, a2, v16, v9);
      LOBYTE(v10) = 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2LL, a2, v16, v10);
      if ( v7 )
      {
        LOBYTE(v11) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 1LL, a2, v17, v11);
      }
    }
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(v2 + 24))(
           this,
           2LL,
           0LL,
           0LL,
           &v18,
           0LL,
           &v16);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL))(
             this,
             1LL,
             0LL,
             0LL,
             v15,
             0LL,
             &v17);
      if ( v5 >= 0 )
      {
        LOBYTE(v12) = 1;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2LL, v18, v16, v12);
        LOBYTE(v13) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2LL, v18, v16, v13);
        LOBYTE(v14) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 1LL, v15[0], v17, v14);
        FreeRegisteredAppsList(v15, v17);
      }
      FreeRegisteredAppsList(&v18, v16);
    }
  }
  return (unsigned int)v5;
}
