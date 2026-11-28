/*
 * XREFs of sub_18053A27C @ 0x18053A27C
 * Callers:
 *     sub_18022AF68 @ 0x18022AF68 (sub_18022AF68.c)
 *     sub_180517BA4 @ 0x180517BA4 (sub_180517BA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053A27C(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v3 = 0LL;
  LOWORD(v3) = 11;
  WORD4(v3) = -1;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 32LL))(a1, a2, &v3);
}
