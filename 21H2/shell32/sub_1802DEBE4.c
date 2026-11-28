/*
 * XREFs of sub_1802DEBE4 @ 0x1802DEBE4
 * Callers:
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DEBE4(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 200LL))(a1, &v6) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, v7, &v5) >= 0 )
  {
    return (((v6 ^ v5) >> 17) & 1) == 0;
  }
  return v3;
}
