/*
 * XREFs of sub_18007A384 @ 0x18007A384
 * Callers:
 *     sub_180079CF0 @ 0x180079CF0 (sub_180079CF0.c)
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_18007A100 @ 0x18007A100 (sub_18007A100.c)
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18007A384(__int64 a1, BOOL *a2)
{
  IPropertyBag *v2; // r9
  HRESULT result; // eax

  v2 = *(IPropertyBag **)(a1 + 240);
  result = -2147467259;
  if ( v2 )
  {
    *a2 = 1;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)(a1 + 1376), a2);
  }
  return result;
}
