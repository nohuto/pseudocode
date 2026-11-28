/*
 * XREFs of sub_18044B708 @ 0x18044B708
 * Callers:
 *     sub_18044B7B0 @ 0x18044B7B0 (sub_18044B7B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF288 @ 0x1801EF288 (sub_1801EF288.c)
 */

// Hidden C++ exception states: #wind=1
void sub_18044B708()
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&stru_18062F218, 0LL, 0x17u, &stru_180627AD8, &ppv) >= 0 )
  {
    sub_1801EF288((__int64)L"DISC_BURNING_HELP_BUTTON");
    (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      L"mshelp://windows/?id=2fa35b0d-b280-4589-9805-55e753888f5c");
  }
  sub_1800056F0((__int64 *)&ppv);
}
