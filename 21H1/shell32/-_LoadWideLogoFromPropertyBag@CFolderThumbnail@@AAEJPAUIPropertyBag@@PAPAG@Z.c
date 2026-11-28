/*
 * XREFs of ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PAPAG@Z @ 0x69C4592B
 * Callers:
 *     ?Load@CFolderThumbnail@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69C447A0 (-Load@CFolderThumbnail@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CFolderThumbnail::_LoadWideLogoFromPropertyBag(
        CFolderThumbnail *this,
        IPropertyBag *propBag,
        unsigned __int16 **value)
{
  HRESULT result; // eax

  *value = 0;
  if ( !propBag )
    return 0;
  result = PSPropertyBag_ReadStrAlloc(propBag, L"WideLogo", value);
  if ( result >= 0 )
    return 0;
  return result;
}
