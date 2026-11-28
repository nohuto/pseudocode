/*
 * XREFs of ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180113E18
 * Callers:
 *     ?dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z @ 0x180113DC0 (-dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z.c)
 * Callees:
 *     __scrt_acquire_startup_lock @ 0x180114570 (__scrt_acquire_startup_lock.c)
 *     __scrt_dllmain_after_initialize_c @ 0x1801145B0 (__scrt_dllmain_after_initialize_c.c)
 *     __scrt_dllmain_before_initialize_c @ 0x1801145EC (__scrt_dllmain_before_initialize_c.c)
 *     __scrt_initialize_crt @ 0x180114710 (__scrt_initialize_crt.c)
 *     __scrt_is_nonwritable_in_current_image @ 0x180114818 (__scrt_is_nonwritable_in_current_image.c)
 *     __scrt_release_startup_lock @ 0x1801148B8 (__scrt_release_startup_lock.c)
 *     sub_180114EE0 @ 0x180114EE0 (sub_180114EE0.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180114F08 (__scrt_initialize_default_local_stdio_options.c)
 *     sub_180114F2C @ 0x180114F2C (sub_180114F2C.c)
 *     __scrt_fastfail @ 0x180114F4C (__scrt_fastfail.c)
 *     sub_1801150A0 @ 0x1801150A0 (sub_1801150A0.c)
 *     _initterm @ 0x180115366 (_initterm.c)
 *     _initterm_e @ 0x180115372 (_initterm_e.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall dllmain_crt_process_attach(HINSTANCE a1, void *const a2)
{
  char v2; // bl
  char v3; // di
  __int64 v4; // rcx
  _QWORD *v5; // rax

  if ( !(unsigned __int8)_scrt_initialize_crt(0LL) )
    return 0LL;
  v2 = _scrt_acquire_startup_lock();
  v3 = 1;
  if ( dword_1807014B4 )
  {
    _scrt_fastfail(7LL);
    __debugbreak();
    JUMPOUT(0x180113F2ELL);
  }
  dword_1807014B4 = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() )
  {
    sub_1801150A0();
    sub_180114EE0();
    _scrt_initialize_default_local_stdio_options();
    if ( !initterm_e((_PIFV *)&First, (_PIFV *)&Last) )
    {
      if ( (unsigned __int8)_scrt_dllmain_after_initialize_c() )
      {
        initterm((_PVFV *)&qword_180604CD0, (_PVFV *)&qword_180605220);
        dword_1807014B4 = 2;
        v3 = 0;
      }
    }
  }
  LOBYTE(v4) = v2;
  _scrt_release_startup_lock(v4);
  if ( v3 )
    return 0LL;
  v5 = (_QWORD *)sub_180114F2C();
  if ( *v5 )
  {
    if ( (unsigned __int8)_scrt_is_nonwritable_in_current_image(v5) )
      _guard_dispatch_icall_fptr();
  }
  ++dword_180700F30;
  return 1LL;
}
