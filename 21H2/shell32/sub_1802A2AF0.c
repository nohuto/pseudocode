/*
 * XREFs of sub_1802A2AF0 @ 0x1802A2AF0
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_18010C89C @ 0x18010C89C (sub_18010C89C.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 *     sub_1802A1F98 @ 0x1802A1F98 (sub_1802A1F98.c)
 *     sub_1802A2180 @ 0x1802A2180 (sub_1802A2180.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802A2AF0(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
LABEL_5:
    a1[1] = (__int64 **)v2;
    return v2 != 0LL;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
    goto LABEL_5;
  }
  return v2 != 0LL;
}
