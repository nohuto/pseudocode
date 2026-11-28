/*
 * XREFs of ?SetBOOL@CFTAssocInfo@@UAGJKH@Z @ 0x69C5F330
 * Callers:
 *     <none>
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UAEHPBG0@Z @ 0x69C114F0 (-RSDeleteValue@CRegSupport@@UAEHPBG0@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IAEJH@Z @ 0x69C60368 (-_SetBrowseInPlace@CFTAssocInfo@@IAEJH@Z.c)
 *     ?_SetEditFlagSet@CFTAssocInfo@@IAEJKH@Z @ 0x69C6041D (-_SetEditFlagSet@CFTAssocInfo@@IAEJKH@Z.c)
 */

int __stdcall CFTAssocInfo::SetBOOL(CFTAssocInfo *this, unsigned int a2, int a3)
{
  CRegSupport *v4; // ecx
  int v5; // eax

  if ( *((_DWORD *)this + 268) != 2 )
    return -2147024809;
  switch ( a2 )
  {
    case 1u:
      return CFTAssocInfo::_SetEditFlagSet(this, 1u, a3);
    case 4u:
      v4 = (CFTAssocInfo *)((char *)this + 4);
      if ( a3 )
      {
        CRegSupport::RSDeleteValue(v4, 0, L"NeverShowExt");
        v5 = CRegSupport::RSSetTextValue(
               (CFTAssocInfo *)((char *)this + 4),
               0,
               L"AlwaysShowExt",
               &pszSubIdList,
               0xFFFFFFFF);
      }
      else
      {
        v5 = CRegSupport::RSDeleteValue(v4, 0, L"AlwaysShowExt");
      }
      return v5 != 0 ? 0 : -2147467259;
    case 8u:
      return CFTAssocInfo::_SetBrowseInPlace(this, a3);
    default:
      return -2147024809;
  }
}
