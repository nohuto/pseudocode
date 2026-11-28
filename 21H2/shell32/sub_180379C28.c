/*
 * XREFs of sub_180379C28 @ 0x180379C28
 * Callers:
 *     sub_180379D24 @ 0x180379D24 (sub_180379D24.c)
 *     sub_18037C668 @ 0x18037C668 (sub_18037C668.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 *     sub_18037C59C @ 0x18037C59C (sub_18037C59C.c)
 */

void __fastcall sub_180379C28(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_18037C59C(v2, sub_180379030);
    sub_1801EB084(*(_DWORD **)(v3 + 8));
  }
  *a1 = 3;
}
