/*
 * XREFs of sub_1800CF950 @ 0x1800CF950
 * Callers:
 *     sub_18000F8DC @ 0x18000F8DC (sub_18000F8DC.c)
 *     sub_1800193A0 @ 0x1800193A0 (sub_1800193A0.c)
 *     sub_1800DB5E0 @ 0x1800DB5E0 (sub_1800DB5E0.c)
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 *     sub_180347268 @ 0x180347268 (sub_180347268.c)
 *     sub_18045E2B0 @ 0x18045E2B0 (sub_18045E2B0.c)
 *     sub_1804C56E0 @ 0x1804C56E0 (sub_1804C56E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800CF950(unsigned int a1)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
