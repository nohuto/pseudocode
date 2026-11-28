/*
 * XREFs of sub_180363148 @ 0x180363148
 * Callers:
 *     sub_1803641C0 @ 0x1803641C0 (sub_1803641C0.c)
 *     sub_1803667F0 @ 0x1803667F0 (sub_1803667F0.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 *     sub_1804B6BF0 @ 0x1804B6BF0 (sub_1804B6BF0.c)
 *     sub_180511C80 @ 0x180511C80 (sub_180511C80.c)
 *     sub_180520E0C @ 0x180520E0C (sub_180520E0C.c)
 *     sub_180522420 @ 0x180522420 (sub_180522420.c)
 *     sub_180524070 @ 0x180524070 (sub_180524070.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180363148(__int64 a1, __int64 a2)
{
  _BYTE v3[8]; // [rsp+30h] [rbp-18h] BYREF

  return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 56LL))(
           a1,
           a2,
           805306368LL,
           v3) == 0;
}
