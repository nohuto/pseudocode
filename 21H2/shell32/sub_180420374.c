/*
 * XREFs of sub_180420374 @ 0x180420374
 * Callers:
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180420374(__int64 a1)
{
  char v2; // bl
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v2 = 1;
  if ( CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &ppv) < 0
    || (*(int (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a1, 1LL) < 0 )
  {
    v2 = 0;
  }
  sub_18001757C((__int64 *)&ppv);
  return v2;
}
