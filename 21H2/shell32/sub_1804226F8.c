/*
 * XREFs of sub_1804226F8 @ 0x1804226F8
 * Callers:
 *     sub_1804226BC @ 0x1804226BC (sub_1804226BC.c)
 *     sub_180424670 @ 0x180424670 (sub_180424670.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 *     sub_1804244FC @ 0x1804244FC (sub_1804244FC.c)
 */

void __fastcall sub_1804226F8(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1804244FC(v2, sub_180421FD0);
    sub_1801E9204(*(_DWORD **)(v3 + 8));
  }
  *a1 = 3;
}
