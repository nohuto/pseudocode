/*
 * XREFs of sub_1805304B0 @ 0x1805304B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_1805304B0(__int64 a1, VARIANTARG *a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_1805300C0(a1, a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
