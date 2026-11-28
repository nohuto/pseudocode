/*
 * XREFs of ___scrt_dllmain_after_initialize_c @ 0x6997C207
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?BitLockerRequiresAdmin@CMountPoint@@UAEHXZ @ 0x69965920 (-BitLockerRequiresAdmin@CMountPoint@@UAEHXZ.c)
 *     ___isa_available_init @ 0x6997CB3B (___isa_available_init.c)
 *     ___scrt_is_ucrt_dll_in_use @ 0x6997CCD8 (___scrt_is_ucrt_dll_in_use.c)
 *     __o__configure_narrow_argv @ 0x6997CD54 (__o__configure_narrow_argv.c)
 *     __o__initialize_narrow_environment @ 0x6997CD66 (__o__initialize_narrow_environment.c)
 */

char __scrt_dllmain_after_initialize_c()
{
  CMountPoint *v0; // ecx
  _crt_argv_mode v1; // eax

  if ( __scrt_is_ucrt_dll_in_use() )
  {
    __isa_available_init();
  }
  else
  {
    v1 = CMountPoint::BitLockerRequiresAdmin(v0);
    if ( _o__configure_narrow_argv(v1) )
      return 0;
    _o__initialize_narrow_environment();
  }
  return 1;
}
