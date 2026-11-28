/*
 * XREFs of sub_18027DECC @ 0x18027DECC
 * Callers:
 *     sub_18027DE90 @ 0x18027DE90 (sub_18027DE90.c)
 *     sub_180288870 @ 0x180288870 (sub_180288870.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_18027DECC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180085A34(v2, (void (*)(void))sub_18006BDE0);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
