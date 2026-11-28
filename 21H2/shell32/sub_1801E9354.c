/*
 * XREFs of sub_1801E9354 @ 0x1801E9354
 * Callers:
 *     sub_1801E9318 @ 0x1801E9318 (sub_1801E9318.c)
 *     sub_1801EACF0 @ 0x1801EACF0 (sub_1801EACF0.c)
 * Callees:
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 */

void __fastcall sub_1801E9354(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180051094(v2, sub_18006BBA0);
    sub_1801E9204((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
