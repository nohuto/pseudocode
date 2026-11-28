/*
 * XREFs of sub_180530270 @ 0x180530270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530270(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, VARIANTARG *a6)
{
  HRESULT result; // eax

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  result = sub_1805300C0(a1, a6);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
