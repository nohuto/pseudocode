/*
 * XREFs of sub_18005EA30 @ 0x18005EA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 */

__int64 __fastcall sub_18005EA30(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  if ( a3 != 123 )
    return sub_18005EA50();
  *a6 = sub_180574CF8(a1, a2, a5);
  return 0LL;
}
