/*
 * XREFs of sub_1804160E8 @ 0x1804160E8
 * Callers:
 *     sub_1804161C8 @ 0x1804161C8 (sub_1804161C8.c)
 * Callees:
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 */

char __fastcall sub_1804160E8(LPCWCH lpString1)
{
  char v2; // di
  int *v3; // rbx

  if ( dword_1807070B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1807070B0);
    if ( dword_1807070B0 == -1 )
    {
      qword_180707098 = (__int64)L"computer";
      qword_1807070A0 = (__int64)L"network";
      qword_1807070A8 = (__int64)L"app";
      Init_thread_footer(&dword_1807070B0);
    }
  }
  v2 = 0;
  v3 = (int *)&qword_180707098;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v3, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &dword_1807070B0 )
      return v2;
  }
  return 1;
}
