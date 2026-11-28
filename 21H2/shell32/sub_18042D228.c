/*
 * XREFs of sub_18042D228 @ 0x18042D228
 * Callers:
 *     sub_1800243B8 @ 0x1800243B8 (sub_1800243B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18042D228(__int64 a1)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-28h] BYREF

  return (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, v2) >= 0;
}
