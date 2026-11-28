/*
 * XREFs of ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F100
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND_.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F131 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?FireViewChange@CComControlBase@ATL@@QAEJXZ @ 0x69C7F87A (-FireViewChange@CComControlBase@ATL@@QAEJXZ.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0 (-InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z.c)
 */

int __thiscall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(char *this, int a2, int a3)
{
  ATL::CComControlBase *v3; // edi
  int v4; // esi
  const struct tagRECT *v6; // [esp-4h] [ebp-Ch]

  v6 = this != 0 ? (const struct tagRECT *)(this - 148) : 0;
  v3 = (ATL::CComControlBase *)&v6[2];
  v4 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)&v6[2], -5, v6);
  if ( v4 >= 0 )
  {
    v4 = 0;
    ATL::CComControlBase::FireViewChange(v3);
  }
  return v4;
}
