/*
 * XREFs of sub_1801F90E0 @ 0x1801F90E0
 * Callers:
 *     sub_1801F8360 @ 0x1801F8360 (sub_1801F8360.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801F90E0(__int64 a1, HWND a2)
{
  HWND DlgItem; // rbx
  HRESULT result; // eax
  LONG v5; // eax
  IPropertyBag *v6; // rcx

  DlgItem = GetDlgItem(a2, 14687);
  result = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( result != -1 )
  {
    v5 = SendMessageW(DlgItem, 0x150u, result, 0LL);
    v6 = *(IPropertyBag **)(a1 + 688);
    if ( v5 == -1 )
      return PSPropertyBag_Delete(v6, L"WriteSpeed");
    else
      return PSPropertyBag_WriteLONG(v6, L"WriteSpeed", v5);
  }
  return result;
}
