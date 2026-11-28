/*
 * XREFs of sub_180085BB0 @ 0x180085BB0
 * Callers:
 *     sub_180069228 @ 0x180069228 (sub_180069228.c)
 *     sub_180085BEC @ 0x180085BEC (sub_180085BEC.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

__int64 __fastcall sub_180085BB0(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax

  sub_180058960((__int64)(a1 + 56));
  result = sub_1800C619C(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_180085A34(v3, (void (*)(void))sub_18006BDE0);
    result = sub_1801EB084(v4[1], a1 + 2);
  }
  *a1 = 3;
  return result;
}
