/*
 * XREFs of sub_18005E6AC @ 0x18005E6AC
 * Callers:
 *     sub_18005E5F0 @ 0x18005E5F0 (sub_18005E5F0.c)
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_180415C10 @ 0x180415C10 (sub_180415C10.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18005E6AC(__int64 a1)
{
  int v1; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 == 0x20000000;
  return v2;
}
