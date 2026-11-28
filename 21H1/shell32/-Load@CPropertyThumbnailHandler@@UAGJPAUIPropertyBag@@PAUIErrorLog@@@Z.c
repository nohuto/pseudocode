/*
 * XREFs of ?Load@CPropertyThumbnailHandler@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BE1FB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPropertyThumbnailHandler::Load(PROPERTYKEY *this, IPropertyBag *propBag, struct IErrorLog *a3)
{
  int result; // eax
  WCHAR value[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = PSPropertyBag_ReadStr(propBag, L"propname", value, 260);
  if ( result >= 0 )
    return PSGetPropertyKeyFromName(value, this + 2);
  return result;
}
