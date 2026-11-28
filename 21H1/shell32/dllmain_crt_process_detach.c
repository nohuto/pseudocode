/*
 * XREFs of dllmain_crt_process_detach @ 0x6997BBBC
 * Callers:
 *     dllmain_crt_dispatch @ 0x6997BA60 (dllmain_crt_dispatch.c)
 * Callees:
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 *     ___scrt_acquire_startup_lock @ 0x6997C1D3 (___scrt_acquire_startup_lock.c)
 *     ___scrt_dllmain_uninitialize_c @ 0x6997C2A2 (___scrt_dllmain_uninitialize_c.c)
 *     ___scrt_dllmain_uninitialize_critical @ 0x6997C2C5 (___scrt_dllmain_uninitialize_critical.c)
 *     ___scrt_release_startup_lock @ 0x6997C43F (___scrt_release_startup_lock.c)
 *     ___scrt_uninitialize_crt @ 0x6997C45E (___scrt_uninitialize_crt.c)
 *     ?__scrt_uninitialize_type_info@@YAXXZ @ 0x6997C925 (-__scrt_uninitialize_type_info@@YAXXZ.c)
 *     ___scrt_fastfail @ 0x6997C954 (___scrt_fastfail.c)
 *     __RTC_Terminate @ 0x6997CAA7 (__RTC_Terminate.c)
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 */

BOOL __cdecl dllmain_crt_process_detach(int a1)
{
  char v2; // [esp+10h] [ebp-1Ch]

  if ( dword_69D43470 <= 0 )
    return 0;
  --dword_69D43470;
  v2 = __scrt_acquire_startup_lock();
  if ( __scrt_current_native_startup_state != 2 )
  {
    __scrt_fastfail(7);
    __debugbreak();
  }
  __scrt_dllmain_uninitialize_c();
  __scrt_uninitialize_type_info();
  _RTC_Terminate();
  __scrt_current_native_startup_state = 0;
  __scrt_dllmain_uninitialize_critical(1771551758);
  __scrt_release_startup_lock(v2);
  return (unsigned __int8)__scrt_uninitialize_crt(a1, 0) != 0;
}
