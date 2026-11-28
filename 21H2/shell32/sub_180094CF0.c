/*
 * XREFs of sub_180094CF0 @ 0x180094CF0
 * Callers:
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_180094B08 @ 0x180094B08 (sub_180094B08.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 *     sub_1802A1400 @ 0x1802A1400 (sub_1802A1400.c)
 *     sub_1802A2514 @ 0x1802A2514 (sub_1802A2514.c)
 *     sub_1802A2DE0 @ 0x1802A2DE0 (sub_1802A2DE0.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180094CF0(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
  }
  else
  {
    v2 = 0LL;
    if ( !*a1 )
      return v2 != 0LL;
    v2 = **a1;
  }
  a1[1] = (__int64 **)v2;
  return v2 != 0LL;
}
