/*
 * XREFs of __scrt_initialize_onexit_tables @ 0x180114760
 * Callers:
 *     __scrt_dllmain_before_initialize_c @ 0x1801145EC (__scrt_dllmain_before_initialize_c.c)
 *     ?__scrt_initialize_thread_safe_statics@@YAHXZ @ 0x180114A30 (-__scrt_initialize_thread_safe_statics@@YAHXZ.c)
 * Callees:
 *     __scrt_fastfail @ 0x180114F4C (__scrt_fastfail.c)
 *     ?__uncaught_exception@@YA_NXZ @ 0x1801152CC (-__uncaught_exception@@YA_NXZ.c)
 *     _o__initialize_onexit_table @ 0x18011543E (_o__initialize_onexit_table.c)
 */

char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  int v2; // eax

  if ( !byte_1807014F0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5LL);
      JUMPOUT(0x18011480FLL);
    }
    LOBYTE(v2) = __uncaught_exception();
    if ( !v2 || a1 )
    {
      qword_1807014C0 = _security_cookie ^ __ROR8__(-1LL, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
      qword_1807014C8 = qword_1807014C0;
      qword_1807014D0 = qword_1807014C0;
      qword_1807014D8 = qword_1807014C0;
      qword_1807014E0 = qword_1807014C0;
      qword_1807014E8 = qword_1807014C0;
    }
    else if ( (unsigned int)o__initialize_onexit_table(&qword_1807014C0)
           || (unsigned int)o__initialize_onexit_table(&qword_1807014D8) )
    {
      return 0;
    }
    byte_1807014F0 = 1;
  }
  return 1;
}
