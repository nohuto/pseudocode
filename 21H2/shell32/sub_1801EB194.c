/*
 * XREFs of sub_1801EB194 @ 0x1801EB194
 * Callers:
 *     sub_1801EB208 @ 0x1801EB208 (sub_1801EB208.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801FC300 @ 0x1801FC300 (sub_1801FC300.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_1801EB194(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180082B8C(v2, (void (*)(void))sub_180110FD0);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
