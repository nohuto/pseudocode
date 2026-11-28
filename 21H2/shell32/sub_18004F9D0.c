/*
 * XREFs of sub_18004F9D0 @ 0x18004F9D0
 * Callers:
 *     sub_180161F1C @ 0x180161F1C (sub_180161F1C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18004F9D0(_QWORD *a1)
{
  void *v1; // rcx

  v1 = (void *)a1[2];
  if ( v1 )
    CoTaskMemFree(v1);
}
