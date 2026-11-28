/*
 * XREFs of ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180113F34
 * Callers:
 *     ?dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z @ 0x180113DC0 (-dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z.c)
 * Callees:
 *     __scrt_acquire_startup_lock @ 0x180114570 (__scrt_acquire_startup_lock.c)
 *     __scrt_dllmain_uninitialize_c @ 0x1801146BC (__scrt_dllmain_uninitialize_c.c)
 *     __scrt_dllmain_uninitialize_critical @ 0x1801146F4 (__scrt_dllmain_uninitialize_critical.c)
 *     __scrt_release_startup_lock @ 0x1801148B8 (__scrt_release_startup_lock.c)
 *     __scrt_uninitialize_crt @ 0x1801148E4 (__scrt_uninitialize_crt.c)
 *     sub_180114EF4 @ 0x180114EF4 (sub_180114EF4.c)
 *     __scrt_fastfail @ 0x180114F4C (__scrt_fastfail.c)
 *     sub_1801150E4 @ 0x1801150E4 (sub_1801150E4.c)
 */

_BOOL8 __fastcall dllmain_crt_process_detach(char a1)
{
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( dword_180700F30 <= 0 )
    return 0LL;
  --dword_180700F30;
  v2 = _scrt_acquire_startup_lock();
  if ( dword_1807014B4 != 2 )
  {
    _scrt_fastfail(7LL);
    __debugbreak();
    JUMPOUT(0x180113FB7LL);
  }
  _scrt_dllmain_uninitialize_c();
  sub_180114EF4();
  sub_1801150E4();
  dword_1807014B4 = 0;
  _scrt_dllmain_uninitialize_critical();
  LOBYTE(v3) = v2;
  _scrt_release_startup_lock(v3);
  LOBYTE(v4) = a1;
  return (unsigned __int8)_scrt_uninitialize_crt(v4, 0LL) != 0;
}
