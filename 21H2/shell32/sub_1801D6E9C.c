/*
 * XREFs of sub_1801D6E9C @ 0x1801D6E9C
 * Callers:
 *     sub_1801D6B28 @ 0x1801D6B28 (sub_1801D6B28.c)
 *     sub_1801D6C30 @ 0x1801D6C30 (sub_1801D6C30.c)
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 *     sub_1801D6FD8 @ 0x1801D6FD8 (sub_1801D6FD8.c)
 *     sub_1801D710C @ 0x1801D710C (sub_1801D710C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801D6A88 @ 0x1801D6A88 (sub_1801D6A88.c)
 */

__int64 __fastcall sub_1801D6E9C(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _WORD *a6,
        unsigned int a7)
{
  unsigned int v10; // r15d
  _WORD v12[264]; // [rsp+40h] [rbp-248h] BYREF

  v10 = 0;
  if ( a2 == 1 )
  {
    if ( !a6 )
      return v10;
    v10 = sub_1801D6A88(a1, a4, 0LL, a5, a6, a7, a1);
  }
  if ( a2 == 2 )
    (*(void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD, _WORD *))(*(_QWORD *)a1 + 80LL))(
      a1,
      L".ShellClassInfo",
      a4,
      a5,
      a6);
  if ( a2 == 3 )
  {
    v12[0] = 0;
    sub_1801D6A88(a1, a4, (__int64)&pszStart, a5, v12, 0x104u, a1);
    if ( !v12[0] )
      (*(void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD, _WORD *))(*(_QWORD *)a1 + 80LL))(
        a1,
        L".ShellClassInfo",
        a4,
        a5,
        a6);
  }
  return v10;
}
