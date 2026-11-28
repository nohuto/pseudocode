/*
 * XREFs of sub_180011A70 @ 0x180011A70
 * Callers:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_18001AB80 @ 0x18001AB80 (sub_18001AB80.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 *     sub_1802A15B0 @ 0x1802A15B0 (sub_1802A15B0.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 *     sub_1803E7ABC @ 0x1803E7ABC (sub_1803E7ABC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180011A70(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
    goto LABEL_4;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
LABEL_4:
    a1[1] = (__int64 **)v2;
  }
  return v2 != 0LL;
}
