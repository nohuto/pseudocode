/*
 * XREFs of sub_1800AF46C @ 0x1800AF46C
 * Callers:
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800AF46C(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
