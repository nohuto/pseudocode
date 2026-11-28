/*
 * XREFs of sub_18013D2D0 @ 0x18013D2D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 */

__int64 sub_18013D2D0()
{
  if ( dword_180704590 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180704590);
    if ( dword_180704590 == -1 )
    {
      xmmword_180704598 = 0LL;
      atexit(sub_180165630);
      Init_thread_footer(&dword_180704590);
    }
  }
  qword_180702B00 = (__int64)&xmmword_180704598;
  return 1LL;
}
