/*
 * XREFs of sub_1800B10D4 @ 0x1800B10D4
 * Callers:
 *     sub_1800B11AC @ 0x1800B11AC (sub_1800B11AC.c)
 * Callees:
 *     sub_1800B0FC4 @ 0x1800B0FC4 (sub_1800B0FC4.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 */

void __fastcall sub_1800B10D4(LPOLESTR lpsz, __int64 a2, const WCHAR *a3)
{
  if ( dword_180704648 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180704648);
    if ( dword_180704648 == -1 )
    {
      xmmword_180702830 = xmmword_180637DF0;
      xmmword_180702840 = xmmword_180637DE0;
      xmmword_180702850 = xmmword_180630690;
      xmmword_180702860 = xmmword_180618B20;
      xmmword_180702870 = (__int128)stru_180616FF0;
      Init_thread_footer(&dword_180704648);
    }
  }
  sub_1800B0FC4(lpsz, 260LL, (__int64)&xmmword_180702830, 5u, a3);
}
