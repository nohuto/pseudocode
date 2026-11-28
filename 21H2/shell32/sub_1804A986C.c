/*
 * XREFs of sub_1804A986C @ 0x1804A986C
 * Callers:
 *     sub_1804A80B0 @ 0x1804A80B0 (sub_1804A80B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804A986C(__int64 a1, IPropertyBag *a2, PWSTR *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  if ( !a2 )
    return 0;
  result = PSPropertyBag_ReadStrAlloc(a2, L"WideLogo", a3);
  if ( result >= 0 )
    return 0;
  return result;
}
