/*
 * XREFs of sub_18024A690 @ 0x18024A690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18024A690(__int64 a1, unsigned int a2, __int64 a3, const IID *a4, void **a5)
{
  if ( a2 == 35651599 )
    return QISearch((void *)(a1 - 8), &stru_1805B4F20, a4, a5);
  else
    return sub_180015000(a1, a2, a3, (__int64)a4, a5);
}
