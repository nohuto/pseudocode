/*
 * XREFs of sub_18028C69C @ 0x18028C69C
 * Callers:
 *     sub_18028C608 @ 0x18028C608 (sub_18028C608.c)
 *     sub_18028F1D4 @ 0x18028F1D4 (sub_18028F1D4.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1800E7A60 @ 0x1800E7A60 (sub_1800E7A60.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_18028C69C(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800E7A60(v2, (void (*)(void))sub_18028C390);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
