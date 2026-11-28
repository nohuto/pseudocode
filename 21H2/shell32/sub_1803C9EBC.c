/*
 * XREFs of sub_1803C9EBC @ 0x1803C9EBC
 * Callers:
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 * Callees:
 *     atexit @ 0x18011496C (atexit.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1803C9EBC(__int64 a1, const wchar_t *a2)
{
  char v3; // di
  wchar_t **v4; // rbx
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_18070786C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18070786C);
    if ( dword_18070786C == -1 )
    {
      atexit(sub_180165340);
      Init_thread_footer(&dword_18070786C);
    }
  }
  v3 = 1;
  v4 = &off_1806FF450;
  while ( !wcsstr(a2, *v4) )
  {
    v4 += 17;
    if ( v4 == (wchar_t **)&off_1806FF5E8 )
      return v3;
  }
  v5 = v4[15];
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v3 = *((_BYTE *)v4 + 128);
  if ( !v6 )
    return v3 == 0;
  return v3;
}
