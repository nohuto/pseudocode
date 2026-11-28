/*
 * XREFs of sub_180201F00 @ 0x180201F00
 * Callers:
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 *     sub_180580930 @ 0x180580930 (sub_180580930.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180201F00(int (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *))
{
  char v2; // di
  int (__fastcall *v3)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( !a1 || (v3 = **a1, sub_18001757C(&v5), v3(a1, dword_1806183A8, &v5) >= 0) )
    v2 = 1;
  sub_18001757C(&v5);
  return v2;
}
