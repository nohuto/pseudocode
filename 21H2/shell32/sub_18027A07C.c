/*
 * XREFs of sub_18027A07C @ 0x18027A07C
 * Callers:
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 * Callees:
 *     sub_1800C736C @ 0x1800C736C (sub_1800C736C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027A07C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = sub_1800C736C(a5, 0x100000u, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, __int64, const wchar_t *))(*(_QWORD *)v7 + 80LL))(
           v7,
           L".ShellClassInfo",
           L"DefaultDropEffect",
           0x100000LL,
           L"4");
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
