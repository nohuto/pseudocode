/*
 * XREFs of ?_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB136D
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0300 (-LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 *     ?LoadHistoryPosition@CExplorerBrowser@@UAGJPAGK@Z @ 0x69AB0340 (-LoadHistoryPosition@CExplorerBrowser@@UAGJPAGK@Z.c)
 *     ?SetPositionCookie@CExplorerBrowser@@UAGJK@Z @ 0x69AB0F80 (-SetPositionCookie@CExplorerBrowser@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z @ 0x69900641 (-_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6 (-_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CExplorerBrowser::_BrowseInViewFromTL@<eax>(
        CExplorerBrowser *this@<ecx>,
        int a2@<esi>,
        unsigned int a3,
        struct IStream *a4,
        struct IBindCtx *a5)
{
  HRESULT updated; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, GUID *, void **); // ecx
  int v8; // eax
  int v9; // eax
  void *v11; // [esp+10h] [ebp-8h] BYREF

  updated = -2147418113;
  if ( *((_DWORD *)this + 38) )
  {
    updated = CExplorerBrowser::_UpdateTravelLog(this, a2, 1, 0);
    if ( updated >= 0 )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 38) + 60);
      updated = v7(v7, *((_DWORD *)this + 38), 0, &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, &v11);
      if ( updated >= 0 )
      {
        v8 = *(_DWORD *)v11;
        if ( a4 )
          v9 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, struct IBindCtx *, int))(v8 + 16))(
                 *(_DWORD *)(v8 + 16),
                 v11,
                 a4,
                 a5,
                 a2);
        else
          v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(v8 + 24))(*(_DWORD *)(v8 + 24), v11, a3, a2);
        updated = v9;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        if ( updated >= 0 )
          CExplorerBrowser::_NavigateNotifySuccess(this);
      }
    }
  }
  return updated;
}
