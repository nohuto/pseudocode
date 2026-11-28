/*
 * XREFs of sub_180530440 @ 0x180530440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530440(__int64 a1, VARIANTARG *a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_1805300C0(a1, a2);
  if ( result >= 0 )
    return a2->lVal != 0 ? 1 : -2147024809;
  return result;
}
