/*
 * XREFs of sub_180536AE0 @ 0x180536AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180536AE0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = -2147467263;
  if ( *(_DWORD *)(a1 + 8) )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 40), a2, a3, a4);
  return result;
}
