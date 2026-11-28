/*
 * XREFs of sub_1800793BC @ 0x1800793BC
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800793BC(__int64 a1, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 2416), a2);
  return result;
}
