/*
 * XREFs of dllmain_crt_process_attach @ 0x6997BAB5
 * Callers:
 *     dllmain_crt_dispatch @ 0x6997BA60 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 *     ___scrt_acquire_startup_lock @ 0x6997C1D3 (___scrt_acquire_startup_lock.c)
 *     ___scrt_dllmain_after_initialize_c @ 0x6997C207 (___scrt_dllmain_after_initialize_c.c)
 *     ___scrt_dllmain_before_initialize_c @ 0x6997C232 (___scrt_dllmain_before_initialize_c.c)
 *     ___scrt_initialize_crt @ 0x6997C2D2 (___scrt_initialize_crt.c)
 *     ___scrt_is_nonwritable_in_current_image @ 0x6997C3AB (___scrt_is_nonwritable_in_current_image.c)
 *     ___scrt_release_startup_lock @ 0x6997C43F (___scrt_release_startup_lock.c)
 *     ?__scrt_initialize_type_info@@YAXXZ @ 0x6997C919 (-__scrt_initialize_type_info@@YAXXZ.c)
 *     ___scrt_initialize_default_local_stdio_options @ 0x6997C931 (___scrt_initialize_default_local_stdio_options.c)
 *     ___scrt_get_dyn_tls_init_callback @ 0x6997C94E (___scrt_get_dyn_tls_init_callback.c)
 *     ___scrt_fastfail @ 0x6997C954 (___scrt_fastfail.c)
 *     __RTC_Initialize @ 0x6997CA79 (__RTC_Initialize.c)
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 *     __initterm @ 0x6997CCE4 (__initterm.c)
 *     __initterm_e @ 0x6997CCEA (__initterm_e.c)
 */

int __cdecl dllmain_crt_process_attach(void *a1, int a2)
{
  char v2; // bl
  _DWORD *dyn_tls_init_callback; // eax
  _DWORD *v4; // esi
  char v6; // [esp+13h] [ebp-1Dh]

  if ( !(unsigned __int8)__scrt_initialize_crt(0) )
    return 0;
  v6 = __scrt_acquire_startup_lock();
  v2 = 1;
  if ( __scrt_current_native_startup_state )
  {
    __scrt_fastfail(7);
    __debugbreak();
  }
  __scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)__scrt_dllmain_before_initialize_c() )
  {
    _RTC_Initialize();
    __scrt_initialize_type_info();
    __scrt_initialize_default_local_stdio_options();
    if ( !_initterm_e((_PIFV *)&__xi_a, (_PIFV *)&__xi_z) )
    {
      if ( (unsigned __int8)__scrt_dllmain_after_initialize_c() )
      {
        _initterm((_PVFV *)&__xc_a, (_PVFV *)&__xc_z);
        __scrt_current_native_startup_state = 2;
        v2 = 0;
      }
    }
  }
  __scrt_release_startup_lock(v6);
  if ( v2 )
    return 0;
  dyn_tls_init_callback = (_DWORD *)__scrt_get_dyn_tls_init_callback();
  v4 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback )
  {
    if ( (unsigned __int8)__scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) )
      ((void (__thiscall *)(_DWORD, void *, int, int))*v4)(*v4, a1, 2, a2);
  }
  ++dword_69D43470;
  return 1;
}
