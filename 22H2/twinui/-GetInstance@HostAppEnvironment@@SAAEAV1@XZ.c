/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18042C928
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18042BA2C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18042D300 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18042D360 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18042E3A4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18042F6B0 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     atexit @ 0x1800B89B8 (atexit.c)
 *     _Init_thread_footer @ 0x1800BA304 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA374 (_Init_thread_header.c)
 */

struct HostAppEnvironment *HostAppEnvironment::GetInstance(void)
{
  if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                               + tls_index)
                                                                             + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA == -1 )
    {
      `HostAppEnvironment::GetInstance'::`2'::instance = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      qword_1805C0D38 = 0LL;
      qword_1805C0D40 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      qword_1805C0D48 = 0LL;
      word_1805C0D51 = 0;
      byte_1805C0D50 = 0;
      atexit((void (__cdecl *)())`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
