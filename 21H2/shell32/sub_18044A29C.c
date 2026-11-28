/*
 * XREFs of sub_18044A29C @ 0x18044A29C
 * Callers:
 *     sub_18044A660 @ 0x18044A660 (sub_18044A660.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF288 @ 0x1801EF288 (sub_1801EF288.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044A29C(__int64 a1, __int64 a2, int a3)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 == 3 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&stru_18062F218, 0LL, 0x17u, &stru_180627AD8, &ppv) >= 0 )
    {
      sub_1801EF288((__int64)L"DISC_BURN_WHICH_DISC_FORMAT");
      (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
        ppv,
        L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
    }
    sub_1800056F0((__int64 *)&ppv);
  }
  return 0LL;
}
