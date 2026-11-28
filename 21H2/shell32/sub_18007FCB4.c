/*
 * XREFs of sub_18007FCB4 @ 0x18007FCB4
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_1800897C0 @ 0x1800897C0 (sub_1800897C0.c)
 *     sub_180217B70 @ 0x180217B70 (sub_180217B70.c)
 *     sub_18029CE40 @ 0x18029CE40 (sub_18029CE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007FCB4(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 && (v4 & 0x20000000) != 0 )
    return (v4 & 0x400000) == 0;
  return v2;
}
