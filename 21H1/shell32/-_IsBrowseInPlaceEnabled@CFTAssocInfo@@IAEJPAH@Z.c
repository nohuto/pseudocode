/*
 * XREFs of ?_IsBrowseInPlaceEnabled@CFTAssocInfo@@IAEJPAH@Z @ 0x69C601FA
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 * Callees:
 *     ?RSSubKeyExist@CRegSupport@@UAEHPBG@Z @ 0x69C11610 (-RSSubKeyExist@CRegSupport@@UAEHPBG@Z.c)
 */

int __thiscall CFTAssocInfo::_IsBrowseInPlaceEnabled(CFTAssocInfo *this, int *a2)
{
  int v2; // eax
  int v3; // edx
  int v4; // ecx

  v2 = CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 4), L"DocObject");
  v3 = 0;
  if ( v2 )
  {
    v4 = 0;
    v3 = 1;
  }
  else
  {
    v4 = -2147467259;
  }
  *a2 = v3;
  if ( v4 < 0 )
    return 1;
  return v4;
}
