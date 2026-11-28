/*
 * XREFs of ___scrt_initialize_onexit_tables @ 0x6997C30D
 * Callers:
 *     ___scrt_dllmain_before_initialize_c @ 0x6997C232 (___scrt_dllmain_before_initialize_c.c)
 *     __scrt_initialize_thread_safe_statics @ 0x6997C560 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     ___scrt_fastfail @ 0x6997C954 (___scrt_fastfail.c)
 *     ___scrt_is_ucrt_dll_in_use @ 0x6997CCD8 (___scrt_is_ucrt_dll_in_use.c)
 *     __o__initialize_onexit_table @ 0x6997CD6C (__o__initialize_onexit_table.c)
 */

char __cdecl __scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_69D437B8 )
    return 1;
  if ( a1 > 1 )
  {
    __scrt_fastfail(5);
    __debugbreak();
  }
  if ( !__scrt_is_ucrt_dll_in_use() || a1 )
  {
    Table._first = (_PVFV *)(__security_cookie ^ __ROR4__(-1, 32 - (__security_cookie & 0x1F)));
    Table._last = Table._first;
    Table._end = Table._first;
    dword_69D437AC = (int)Table._first;
    dword_69D437B0 = (int)Table._first;
    dword_69D437B4 = (int)Table._first;
  }
  else if ( _o__initialize_onexit_table(&Table) || _o__initialize_onexit_table(&dword_69D437AC) )
  {
    return 0;
  }
  byte_69D437B8 = 1;
  return 1;
}
