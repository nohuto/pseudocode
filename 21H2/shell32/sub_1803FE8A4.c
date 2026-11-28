/*
 * XREFs of sub_1803FE8A4 @ 0x1803FE8A4
 * Callers:
 *     sub_1803FC0E4 @ 0x1803FC0E4 (sub_1803FC0E4.c)
 *     sub_1803FC184 @ 0x1803FC184 (sub_1803FC184.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 */

__int64 *__fastcall sub_1803FE8A4(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v4; // rcx

  v2 = *a2;
  v4 = *a1;
  if ( v4 != *a2 )
  {
    if ( v2 )
    {
      sub_1801EDEA4(*a2);
      v4 = *a1;
    }
    *a1 = v2;
    if ( v4 )
      sub_18005EE90(v4);
  }
  return a1;
}
