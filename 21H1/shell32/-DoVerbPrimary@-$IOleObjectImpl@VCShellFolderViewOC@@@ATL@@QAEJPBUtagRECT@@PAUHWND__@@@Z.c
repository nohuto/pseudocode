/*
 * XREFs of ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F131
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND_.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F100 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F1B4 (-DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C7FC4A (-GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z.c)
 */

int __thiscall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(char *this, int a2, HWND a3)
{
  int v3; // esi
  const struct tagRECT *v4; // ecx
  int v5; // eax
  int v6; // esi
  int v8; // [esp+0h] [ebp-30h]
  struct tagVARIANT *v9; // [esp+4h] [ebp-2Ch]
  VARIANTARG pvarg; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v3 = this != 0 ? (unsigned int)(this - 148) : 0;
  memset(&pvarg, 0, sizeof(pvarg));
  v11 = 0;
  v4 = *(const struct tagRECT **)(v3 + 0x38);
  if ( v4
    && ATL::CComDispatchDriver::GetProperty((struct IDispatch *)&pvarg, v8, v9) >= 0
    && pvarg.vt == 11
    && !pvarg.iVal )
  {
    v5 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)(v3 + 32), v4, a3);
  }
  else
  {
    v5 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate((char *)(v3 + 148), (int)v4, (int)v4);
  }
  v6 = v5;
  ATL::CComVariant::Clear(&pvarg);
  return v6;
}
