/*
 * XREFs of sub_18010224C @ 0x18010224C
 * Callers:
 *     sub_1800590DC @ 0x1800590DC (sub_1800590DC.c)
 *     sub_1800664CC @ 0x1800664CC (sub_1800664CC.c)
 *     sub_1800DAAB8 @ 0x1800DAAB8 (sub_1800DAAB8.c)
 *     sub_1800DAB50 @ 0x1800DAB50 (sub_1800DAB50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18010224C(__int64 a1, INT *a2)
{
  HRESULT result; // eax
  IPropertyBag *v3; // rcx

  *a2 = 0;
  result = -2147467259;
  v3 = *(IPropertyBag **)(a1 + 248);
  if ( v3 )
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
