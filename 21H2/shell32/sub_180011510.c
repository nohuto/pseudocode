/*
 * XREFs of sub_180011510 @ 0x180011510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180011510(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return -2147221232;
  if ( *(_QWORD *)(a1 + 160) )
    return -2147467259;
  return QISearch((void *)(a1 - 8), &stru_1805AEEF0, a3, a4);
}
