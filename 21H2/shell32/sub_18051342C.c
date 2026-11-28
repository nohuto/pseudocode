/*
 * XREFs of sub_18051342C @ 0x18051342C
 * Callers:
 *     sub_1805133F0 @ 0x1805133F0 (sub_1805133F0.c)
 *     sub_180514CD8 @ 0x180514CD8 (sub_180514CD8.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 *     sub_180514BEC @ 0x180514BEC (sub_180514BEC.c)
 */

void __fastcall sub_18051342C(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180514BEC(v2, sub_180513240);
    sub_1801E9204(*(_DWORD **)(v3 + 8));
  }
  *a1 = 3;
}
