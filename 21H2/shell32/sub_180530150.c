/*
 * XREFs of sub_180530150 @ 0x180530150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530150(__int64 a1, VARIANTARG *a2)
{
  HRESULT result; // eax

  result = sub_1805300C0(a1, a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
