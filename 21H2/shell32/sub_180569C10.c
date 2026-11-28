/*
 * XREFs of sub_180569C10 @ 0x180569C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180569C10(__int64 a1, IID *a2, void **a3)
{
  void *v3; // rcx

  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return sub_18004D9C0(v3, a2, a3);
  else
    return 2147500037LL;
}
