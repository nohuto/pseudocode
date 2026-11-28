/*
 * XREFs of sub_18007A420 @ 0x18007A420
 * Callers:
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18007A420(__int64 a1, BOOL *a2)
{
  HRESULT result; // eax

  *a2 = 0;
  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 2416), a2);
  return result;
}
