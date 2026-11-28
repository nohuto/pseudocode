/*
 * XREFs of ?IsNamespaceUri@CUnmappedXmlAttrib@@QBE_NPBG@Z @ 0x69C4DCB4
 * Callers:
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z @ 0x69C4CCC4 (-GetNamespaceUriFromAttribute@CXmlElement@@QAEPBGPBG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CUnmappedXmlAttrib::IsNamespaceUri(PCWSTR *this, const unsigned __int16 *psz2)
{
  bool result; // al
  bool v4; // zf

  if ( !this[1] )
  {
    if ( !psz2 || !*psz2 )
      return StrCmpIW(L"xmlns", this[2]) == 0;
    return 0;
  }
  if ( !psz2 )
    return 0;
  if ( !*psz2 )
    return 0;
  if ( StrCmpIW(L"xmlns", this[1]) )
    return 0;
  v4 = StrCmpIW(this[2], psz2) == 0;
  result = 1;
  if ( !v4 )
    return 0;
  return result;
}
