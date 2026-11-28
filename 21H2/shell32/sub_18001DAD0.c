/*
 * XREFs of sub_18001DAD0 @ 0x18001DAD0
 * Callers:
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

HRESULT __fastcall sub_18001DAD0(__int64 a1, const PROPVARIANT *a2)
{
  void *v4; // rcx

  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    sub_180048D20(v4);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)(a1 + 32));
  return PropVariantCopy((PROPVARIANT *)(a1 + 32), a2);
}
