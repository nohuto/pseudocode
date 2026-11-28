/*
 * XREFs of sub_1803FE8E8 @ 0x1803FE8E8
 * Callers:
 *     sub_1803FC4F4 @ 0x1803FC4F4 (sub_1803FC4F4.c)
 *     sub_1803FC688 @ 0x1803FC688 (sub_1803FC688.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 */

__int64 *__fastcall sub_1803FE8E8(__int64 *a1, __int64 a2)
{
  __int64 v3; // r10
  __int64 v4; // rcx

  v3 = a2;
  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      sub_1801EDEA4(a2);
      v4 = *a1;
    }
    *a1 = v3;
    if ( v4 )
      sub_18005EE90(v4);
  }
  return a1;
}
