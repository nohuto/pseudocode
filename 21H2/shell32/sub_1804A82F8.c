/*
 * XREFs of sub_1804A82F8 @ 0x1804A82F8
 * Callers:
 *     sub_1804A9190 @ 0x1804A9190 (sub_1804A9190.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C736C @ 0x1800C736C (sub_1800C736C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A82F8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  *a6 = 0LL;
  v8 = 0LL;
  sub_18001757C(&v8);
  v6 = sub_1800C736C(a5, 0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)v8 + 48LL))(
           v8,
           L".ShellClassInfo",
           L"Logo",
           0LL,
           0,
           a6);
    if ( v6 >= 0 )
      v6 = 0;
  }
  sub_18001757C(&v8);
  return (unsigned int)v6;
}
