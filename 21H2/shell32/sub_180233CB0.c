/*
 * XREFs of sub_180233CB0 @ 0x180233CB0
 * Callers:
 *     sub_180233CDC @ 0x180233CDC (sub_180233CDC.c)
 *     sub_1802CFBE0 @ 0x1802CFBE0 (sub_1802CFBE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180233CB0(const PROPVARIANT *a1, GUID *a2)
{
  *a2 = stru_180625EE0;
  if ( a1->vt )
    return PropVariantToGUID(a1, a2);
  else
    return -2147023728;
}
