/*
 * XREFs of ?InitializeWithExtension@CFileAssocList@@QAEJPBG@Z @ 0x69AC0680
 * Callers:
 *     _AssocCreateListForFile@20 @ 0x69AC2D34 (_AssocCreateListForFile@20.c)
 * Callees:
 *     _AssocGetKindsForExtension@12 @ 0x69A72AA5 (_AssocGetKindsForExtension@12.c)
 */

HRESULT __thiscall CFileAssocList::InitializeWithExtension(LPWSTR *this, WCHAR *psz)
{
  HRESULT result; // eax

  result = SHStrDupW(psz, this + 11);
  if ( result >= 0 && ((_BYTE)this[13] & 0x10) == 0 )
    return AssocGetKindsForExtension(psz, this + 12);
  return result;
}
