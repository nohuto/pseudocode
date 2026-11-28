/*
 * XREFs of sub_1803FF600 @ 0x1803FF600
 * Callers:
 *     sub_180401F60 @ 0x180401F60 (sub_180401F60.c)
 *     sub_1804020B0 @ 0x1804020B0 (sub_1804020B0.c)
 *     sub_180402180 @ 0x180402180 (sub_180402180.c)
 *     sub_180402820 @ 0x180402820 (sub_180402820.c)
 *     sub_180402D80 @ 0x180402D80 (sub_180402D80.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 * Callees:
 *     atexit @ 0x18011496C (atexit.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 */

__int64 __fastcall sub_1803FF600(__int64 a1, int a2)
{
  if ( dword_180707870 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180707870);
    if ( dword_180707870 == -1 )
    {
      dword_180700CF8 = a2;
      atexit(sub_1801653C0);
      Init_thread_footer(&dword_180707870);
    }
  }
  return sub_1804049DC(a1, &dword_180700CF8);
}
