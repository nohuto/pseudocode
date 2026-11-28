/*
 * XREFs of sub_180583AA0 @ 0x180583AA0
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180583978 @ 0x180583978 (sub_180583978.c)
 */

__int64 __fastcall sub_180583AA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HMODULE Library; // rax
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64); // r10
  CHAR LibFileName[272]; // [rsp+30h] [rbp-138h] BYREF

  Library = qword_180707880;
  if ( qword_180707880
    || dword_180707878
    || ((memset(LibFileName, 0, 0x104uLL), !(unsigned int)sub_180583978(LibFileName))
      ? (Library = qword_180707880)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_180707880 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_180707880 = Library) != 0LL)) )
  {
    v8 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180705FE8;
    if ( qword_180705FE8 )
      return v8(a1, a2, 0LL, a4);
    qword_180705FE8 = (__int64)GetProcAddress(Library, (LPCSTR)0xF);
    v8 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180705FE8;
    if ( qword_180705FE8 )
      return v8(a1, a2, 0LL, a4);
  }
  dword_180707878 = 1;
  return 0LL;
}
