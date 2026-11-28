/*
 * XREFs of sub_180407D0C @ 0x180407D0C
 * Callers:
 *     sub_180401A90 @ 0x180401A90 (sub_180401A90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_180407D0C(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  bool v3; // di
  int (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rbx
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a2 )
  {
    v8 = 0LL;
    v4 = (int (__fastcall *)(_QWORD, __int128 *, __int64 *))**a2;
    sub_18001757C(&v8);
    if ( v4(a2, &xmmword_1806343C0, &v8) < 0 )
    {
      v7 = 0LL;
      v5 = **a2;
      sub_18001757C(&v7);
      v3 = v5(a2, &unk_180663718, &v7) >= 0;
      sub_18001757C(&v7);
    }
    sub_18001757C(&v8);
  }
  return v3;
}
