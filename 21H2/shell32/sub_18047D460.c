/*
 * XREFs of sub_18047D460 @ 0x18047D460
 * Callers:
 *     sub_180480674 @ 0x180480674 (sub_180480674.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18047D460(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v8; // rcx
  _QWORD v10[10]; // [rsp+30h] [rbp-68h] BYREF

  v10[9] = 16LL;
  v10[7] = 4LL;
  v10[5] = 8LL;
  v8 = *a7;
  v10[6] = a6;
  v10[4] = a5;
  v10[8] = v8;
  return sub_180082D9C(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
}
