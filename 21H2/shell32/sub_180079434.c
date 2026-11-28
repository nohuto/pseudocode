/*
 * XREFs of sub_180079434 @ 0x180079434
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 *     sub_180581240 @ 0x180581240 (sub_180581240.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180079434(__int64 a1, INT a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 856), a2);
  return result;
}
