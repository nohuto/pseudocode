/*
 * XREFs of sub_180530370 @ 0x180530370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530370(__int64 a1, __int64 a2, VARIANTARG *a3)
{
  HRESULT result; // eax

  result = sub_1805300C0(a1, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
