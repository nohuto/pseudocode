/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2
 * Callers:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z @ 0x103F6250 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ @ 0x103F62A0 (-OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SGJHIJ@Z @ 0x103F7CC0 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SGJHIJ@Z.c)
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ??0HostAppEnvironment@@AAE@XZ @ 0x103F4FA5 (--0HostAppEnvironment@@AAE@XZ.c)
 */

struct HostAppEnvironment *__stdcall HostAppEnvironment::GetInstance()
{
  HostAppEnvironment *v1; // [esp-8h] [ebp-8h]

  if ( __TSS0__1__GetInstance_HostAppEnvironment__SGAAV2_XZ_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                              + _tls_index)
                                                                            + 4) )
  {
    _Init_thread_header(&__TSS0__1__GetInstance_HostAppEnvironment__SGAAV2_XZ_4HA);
    if ( __TSS0__1__GetInstance_HostAppEnvironment__SGAAV2_XZ_4HA == -1 )
    {
      HostAppEnvironment::HostAppEnvironment(v1);
      atexit((void (__cdecl *)())`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      _Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SGAAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
