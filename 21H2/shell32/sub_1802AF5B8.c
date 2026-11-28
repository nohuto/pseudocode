/*
 * XREFs of sub_1802AF5B8 @ 0x1802AF5B8
 * Callers:
 *     sub_1802AF6DC @ 0x1802AF6DC (sub_1802AF6DC.c)
 *     sub_1802B4030 @ 0x1802B4030 (sub_1802B4030.c)
 * Callees:
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_1802AF5B8(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180051094(v2, sub_18006BBA0);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
