/*
 * XREFs of sub_180079380 @ 0x180079380
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_18010D180 @ 0x18010D180 (sub_18010D180.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180079380(__int64 a1, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 1896), a2);
  return result;
}
