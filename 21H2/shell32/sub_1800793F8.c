/*
 * XREFs of sub_1800793F8 @ 0x1800793F8
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800793F8(__int64 a1, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 1376), a2);
  return result;
}
