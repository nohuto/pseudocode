/*
 * XREFs of ?DoVerbUIActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F32A
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND_.c)
 * Callees:
 *     ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0 (-InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z.c)
 */

int __thiscall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbUIActivate(char *this, int a2, int a3)
{
  int v3; // ecx
  int result; // eax

  v3 = this != 0 ? (unsigned int)(this - 148) : 0;
  result = 0;
  if ( (*(_BYTE *)(v3 + 100) & 8) == 0 )
  {
    result = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)(v3 + 32), -4, (const struct tagRECT *)v3);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
