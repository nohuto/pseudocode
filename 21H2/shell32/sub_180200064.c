/*
 * XREFs of sub_180200064 @ 0x180200064
 * Callers:
 *     sub_18006574C @ 0x18006574C (sub_18006574C.c)
 *     sub_180200310 @ 0x180200310 (sub_180200310.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_180200064(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800AAD98(v2, (void (*)(void))sub_18006AF30);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
