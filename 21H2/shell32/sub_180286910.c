/*
 * XREFs of sub_180286910 @ 0x180286910
 * Callers:
 *     sub_180286958 @ 0x180286958 (sub_180286958.c)
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180286910(__int64 a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF

  return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 1073807360LL, v2) == 0;
}
