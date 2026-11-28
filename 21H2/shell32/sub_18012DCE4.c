/*
 * XREFs of sub_18012DCE4 @ 0x18012DCE4
 * Callers:
 *     sub_18012DD3C @ 0x18012DD3C (sub_18012DD3C.c)
 *     sub_18012EACC @ 0x18012EACC (sub_18012EACC.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_18012172C @ 0x18012172C (sub_18012172C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_18012DCE4(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_18012172C(v2);
    sub_1801EB084(v3, a1 + 2);
  }
  *a1 = 3;
}
