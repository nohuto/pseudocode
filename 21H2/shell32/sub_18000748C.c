/*
 * XREFs of sub_18000748C @ 0x18000748C
 * Callers:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18000748C(__int64 a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF

  return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000000LL, v2) == 0;
}
