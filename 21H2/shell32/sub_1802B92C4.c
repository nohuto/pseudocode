/*
 * XREFs of sub_1802B92C4 @ 0x1802B92C4
 * Callers:
 *     sub_1802B8578 @ 0x1802B8578 (sub_1802B8578.c)
 *     sub_18043CF64 @ 0x18043CF64 (sub_18043CF64.c)
 * Callees:
 *     sub_1802BA944 @ 0x1802BA944 (sub_1802BA944.c)
 */

HRESULT __fastcall sub_1802B92C4(const PROPVARIANT *a1, void *a2)
{
  if ( a1->vt != 65 )
    return PropVariantToBuffer(a1, a2, 0x250u);
  sub_1802BA944(a2, a2, a1->bstrblobVal.pData, a1->ulVal);
  return 0;
}
