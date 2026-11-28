/*
 * XREFs of sub_180014D5C @ 0x180014D5C
 * Callers:
 *     sub_180014A20 @ 0x180014A20 (sub_180014A20.c)
 *     sub_180014AB0 @ 0x180014AB0 (sub_180014AB0.c)
 *     sub_18003BD14 @ 0x18003BD14 (sub_18003BD14.c)
 *     sub_18003D560 @ 0x18003D560 (sub_18003D560.c)
 *     sub_180048AE0 @ 0x180048AE0 (sub_180048AE0.c)
 *     sub_180050FC0 @ 0x180050FC0 (sub_180050FC0.c)
 *     sub_180078218 @ 0x180078218 (sub_180078218.c)
 *     sub_180078410 @ 0x180078410 (sub_180078410.c)
 *     sub_1801122F0 @ 0x1801122F0 (sub_1801122F0.c)
 *     sub_180152CE4 @ 0x180152CE4 (sub_180152CE4.c)
 *     sub_180152F60 @ 0x180152F60 (sub_180152F60.c)
 *     sub_180215A70 @ 0x180215A70 (sub_180215A70.c)
 *     sub_180215CA0 @ 0x180215CA0 (sub_180215CA0.c)
 *     sub_18027C700 @ 0x18027C700 (sub_18027C700.c)
 *     sub_1803D3550 @ 0x1803D3550 (sub_1803D3550.c)
 *     sub_180413D70 @ 0x180413D70 (sub_180413D70.c)
 *     sub_1804512A0 @ 0x1804512A0 (sub_1804512A0.c)
 *     sub_1804514C0 @ 0x1804514C0 (sub_1804514C0.c)
 *     sub_18049ACB0 @ 0x18049ACB0 (sub_18049ACB0.c)
 *     sub_1804E0A70 @ 0x1804E0A70 (sub_1804E0A70.c)
 * Callees:
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 */

void __fastcall sub_180014D5C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-18h] BYREF

  sub_180014DA4(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
