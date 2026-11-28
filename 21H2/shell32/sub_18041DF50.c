/*
 * XREFs of sub_18041DF50 @ 0x18041DF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041DF50(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // [rsp+30h] [rbp-28h]
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  if ( a4 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a3, 2LL) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  v8 = 0;
  return sub_18041FCC4(a1, a2, a3, (a4 >> 31) & 5, 0, 0, v8, 0);
}
