/*
 * XREFs of sub_180049FC4 @ 0x180049FC4
 * Callers:
 *     sub_1800029A0 @ 0x1800029A0 (sub_1800029A0.c)
 *     sub_1804F12D0 @ 0x1804F12D0 (sub_1804F12D0.c)
 * Callees:
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 */

__int64 *__fastcall sub_180049FC4(_DWORD *a1)
{
  if ( dword_180704540 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180704540);
    if ( dword_180704540 == -1 )
    {
      qword_180702720 = -1LL;
      qword_180702718 = 8LL;
      Init_thread_footer(&dword_180704540);
    }
  }
  if ( a1 )
    *a1 = 1;
  return &qword_180702718;
}
