/*
 * XREFs of ?_CancelCurrentView@CExplorerBrowser@@AAEXXZ @ 0x699036AD
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CExplorerBrowser::_CancelCurrentView(CExplorerBrowser *this)
{
  _DWORD **v1; // ecx
  void *v2[5]; // [esp+10h] [ebp-14h] BYREF

  v1 = (_DWORD **)*((_DWORD *)this + 38);
  if ( v1 )
  {
    v2[0] = 0;
    v2[4] = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v1)(
           **v1,
           v1,
           &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
           v2) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v2[0] + 16),
        v2[0],
        0,
        23,
        0,
        0,
        0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v2);
  }
}
