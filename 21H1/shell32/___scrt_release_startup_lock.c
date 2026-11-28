/*
 * XREFs of ___scrt_release_startup_lock @ 0x6997C43F
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 * Callees:
 *     ___scrt_is_ucrt_dll_in_use @ 0x6997CCD8 (___scrt_is_ucrt_dll_in_use.c)
 */

__int32 __cdecl __scrt_release_startup_lock(char a1)
{
  __int32 result; // eax

  result = __scrt_is_ucrt_dll_in_use();
  if ( result )
  {
    if ( !a1 )
      return _InterlockedExchange(&__scrt_native_startup_lock, 0);
  }
  return result;
}
