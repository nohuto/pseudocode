/*
 * XREFs of sub_1802778A0 @ 0x1802778A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180276660 @ 0x180276660 (sub_180276660.c)
 */

HRESULT __fastcall sub_1802778A0(__int64 a1, const IID *a2, void **a3)
{
  if ( (unsigned int)sub_180276660() )
    return QISearch(qword_180701BB0, &stru_1805D08B0, a2, a3);
  else
    return -2147024882;
}
