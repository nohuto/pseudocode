/*
 * XREFs of ?SetString@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F760
 * Callers:
 *     <none>
 * Callees:
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 *     ?_SetIconLocation@CFTAssocInfo@@IAEJPBG@Z @ 0x69C604A7 (-_SetIconLocation@CFTAssocInfo@@IAEJPBG@Z.c)
 *     ?_SetProgIDDefaultAction@CFTAssocInfo@@IAEJPBG@Z @ 0x69C6055A (-_SetProgIDDefaultAction@CFTAssocInfo@@IAEJPBG@Z.c)
 */

int __stdcall CFTAssocInfo::SetString(CFTAssocInfo *this, unsigned int a2, LPCWSTR lpString)
{
  if ( *((_DWORD *)this + 268) == 1 )
  {
    if ( a2 == 4 )
      return CRegSupport::RSSetTextValue((CFTAssocInfo *)((char *)this + 4), 0, 0, lpString, 0xFFFFFFFF) != 0
           ? 0
           : -2147467259;
    return -2147024809;
  }
  if ( *((_DWORD *)this + 268) != 2 || *((_DWORD *)this + 399) )
    return -2147024809;
  if ( a2 != 8 )
  {
    if ( a2 == 128 )
      return CFTAssocInfo::_SetProgIDDefaultAction(this, lpString);
    if ( a2 == 256 )
      return CFTAssocInfo::_SetIconLocation(this, lpString);
    return -2147024809;
  }
  return CRegSupport::RSSetTextValue((CFTAssocInfo *)((char *)this + 4), 0, 0, lpString, 0xFFFFFFFF) != 0
       ? 0
       : -2147467259;
}
