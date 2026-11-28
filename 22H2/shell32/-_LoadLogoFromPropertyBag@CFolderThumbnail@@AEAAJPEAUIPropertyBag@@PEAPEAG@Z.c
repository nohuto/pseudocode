/*
 * XREFs of ?_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z @ 0x1804A85F4
 * Callers:
 *     ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804A6E90 (-Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderThumbnail::_LoadLogoFromPropertyBag(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  if ( !a2 )
    return 0;
  result = PSPropertyBag_ReadStrAlloc(a2, L"Logo", a3);
  if ( result >= 0 )
    return 0;
  return result;
}
