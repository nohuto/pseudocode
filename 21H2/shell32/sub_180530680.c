/*
 * XREFs of sub_180530680 @ 0x180530680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530680(__int64 a1, _QWORD *a2, VARIANTARG *a3, _DWORD *a4)
{
  HRESULT result; // eax

  *a2 = 0LL;
  *a4 = -1;
  result = sub_1805300C0(a1, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
