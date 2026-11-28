/*
 * XREFs of sub_180530830 @ 0x180530830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530830(__int64 a1, VARIANTARG *a2, VARIANTARG *a3)
{
  HRESULT result; // eax

  VariantInit(a3);
  result = sub_1805300C0(a1, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      a3->lVal = 256;
      a3->vt = 3;
      return 0;
    }
  }
  return result;
}
