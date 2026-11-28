/*
 * XREFs of __scrt_initialize_onexit_tables @ 0x18022622C
 * Callers:
 *     __scrt_dllmain_before_initialize_c @ 0x1802260B8 (__scrt_dllmain_before_initialize_c.c)
 *     __scrt_initialize_thread_safe_statics @ 0x180229680 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     __scrt_fastfail @ 0x180226584 (__scrt_fastfail.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x1802268FC (__scrt_is_ucrt_dll_in_use.c)
 *     _initialize_onexit_table @ 0x180226B36 (_initialize_onexit_table.c)
 */

char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !byte_1803438C0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5LL);
      JUMPOUT(0x1802262DBLL);
    }
    if ( !(unsigned int)_scrt_is_ucrt_dll_in_use() || a1 )
    {
      stru_180343890._first = (_PVFV *)(_security_cookie ^ __ROR8__(
                                                             -1LL,
                                                             64 - ((unsigned __int8)_security_cookie & 0x3Fu)));
      stru_180343890._last = stru_180343890._first;
      stru_180343890._end = stru_180343890._first;
      stru_1803438A8._first = stru_180343890._first;
      stru_1803438A8._last = stru_180343890._first;
      stru_1803438A8._end = stru_180343890._first;
    }
    else if ( initialize_onexit_table(&stru_180343890) || initialize_onexit_table(&stru_1803438A8) )
    {
      return 0;
    }
    byte_1803438C0 = 1;
  }
  return 1;
}
