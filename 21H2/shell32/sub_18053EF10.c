/*
 * XREFs of sub_18053EF10 @ 0x18053EF10
 * Callers:
 *     sub_180342060 @ 0x180342060 (sub_180342060.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053EF10(__int64 a1)
{
  unsigned int i; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, i, v4) >= 0; ++i )
  {
    if ( (unsigned int)sub_1800B2248((__int64)v4, (__int64)&key) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
