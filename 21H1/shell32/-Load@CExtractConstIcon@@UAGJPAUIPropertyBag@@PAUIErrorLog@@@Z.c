/*
 * XREFs of ?Load@CExtractConstIcon@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69CB1760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExtractConstIcon::Load(WCHAR *this, IPropertyBag *propBag, struct IErrorLog *a3)
{
  HRESULT Str; // esi

  Str = PSPropertyBag_ReadStr(propBag, L"DefaultIcon", this + 10, 260);
  if ( Str >= 0 )
    *((_DWORD *)this + 265) = PathParseIconLocationW(this + 10);
  return Str;
}
