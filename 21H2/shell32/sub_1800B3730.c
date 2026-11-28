/*
 * XREFs of sub_1800B3730 @ 0x1800B3730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B3730(_QWORD *a1)
{
  void *v1; // rcx

  *a1 = off_1805BFB80;
  v1 = (void *)a1[4];
  if ( v1 )
    CoTaskMemFree(v1);
}
