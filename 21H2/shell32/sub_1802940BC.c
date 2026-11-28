/*
 * XREFs of sub_1802940BC @ 0x1802940BC
 * Callers:
 *     sub_180293600 @ 0x180293600 (sub_180293600.c)
 *     sub_180295DEC @ 0x180295DEC (sub_180295DEC.c)
 *     sub_180359320 @ 0x180359320 (sub_180359320.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802940BC(PROPVARIANT *a1, const WCHAR *a2)
{
  HRESULT result; // eax

  PropVariantClear(a1);
  result = SHStrDupW(a2, &a1->bstrVal);
  if ( result >= 0 )
    a1->vt = 31;
  return result;
}
