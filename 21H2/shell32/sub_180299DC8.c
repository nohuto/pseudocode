/*
 * XREFs of sub_180299DC8 @ 0x180299DC8
 * Callers:
 *     sub_18029991C @ 0x18029991C (sub_18029991C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180299DC8(__int64 a1, IPropertyBag *a2)
{
  PSPropertyBag_Delete(a2, L"FolderType");
  PSPropertyBag_Delete(a2, L"Logo");
  PSPropertyBag_Delete(a2, L"Mode");
  return PSPropertyBag_Delete(a2, L"Vid");
}
