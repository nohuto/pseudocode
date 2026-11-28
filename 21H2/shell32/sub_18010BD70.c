/*
 * XREFs of sub_18010BD70 @ 0x18010BD70
 * Callers:
 *     sub_1803725A0 @ 0x1803725A0 (sub_1803725A0.c)
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_1800F3EC4 @ 0x1800F3EC4 (sub_1800F3EC4.c)
 *     sub_18010BDE0 @ 0x18010BDE0 (sub_18010BDE0.c)
 */

__int64 __fastcall sub_18010BD70(__int64 a1, void *a2)
{
  int v4; // esi

  v4 = sub_1800F3EC4(a1 - 32);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      sub_180059218((volatile __int64 *)(*(_QWORD *)(a1 + 592) + 72LL), a2);
      v4 = 0;
      sub_18010BDE0(*(_QWORD *)(a1 + 592));
    }
    sub_180059218((volatile __int64 *)(a1 + 56), a2);
  }
  return (unsigned int)v4;
}
