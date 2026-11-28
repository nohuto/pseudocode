/*
 * XREFs of sub_1805071C0 @ 0x1805071C0
 * Callers:
 *     sub_18015F430 @ 0x18015F430 (sub_18015F430.c)
 *     sub_180507818 @ 0x180507818 (sub_180507818.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805071C0(__int64 a1, const IID *a2, void **a3)
{
  void *v4; // rsi
  HRESULT result; // eax

  v4 = (void *)(a1 - 16);
  result = QISearch((void *)(a1 - 16), &stru_1805D2FA0, a2, a3);
  if ( result == -2147467262 )
    return QISearch(v4, &stru_1805FDEC0, a2, a3);
  return result;
}
