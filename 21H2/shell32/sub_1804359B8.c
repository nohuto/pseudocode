/*
 * XREFs of sub_1804359B8 @ 0x1804359B8
 * Callers:
 *     sub_1800590DC @ 0x1800590DC (sub_1800590DC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804359B8(__int64 a1, INT a2)
{
  IPropertyBag *v2; // rcx
  HRESULT result; // eax

  v2 = *(IPropertyBag **)(a1 + 248);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteInt(v2, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
