/*
 * XREFs of sub_18007A6E8 @ 0x18007A6E8
 * Callers:
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 *     sub_180581240 @ 0x180581240 (sub_180581240.c)
 *     sub_180581330 @ 0x180581330 (sub_180581330.c)
 * Callees:
 *     sub_180079640 @ 0x180079640 (sub_180079640.c)
 */

HRESULT __fastcall sub_18007A6E8(__int64 a1, INT *a2)
{
  IPropertyBag *v3; // rcx
  HRESULT result; // eax

  *a2 = 0;
  v3 = *(IPropertyBag **)(a1 + 240);
  result = -2147467259;
  if ( v3 )
  {
    result = PSPropertyBag_ReadInt(v3, (LPCWSTR)(a1 + 856), a2);
    if ( result < 0 )
    {
      *a2 = sub_180079640((DirectUI::Element *)a1);
      return 0;
    }
  }
  return result;
}
