/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AAEJXZ @ 0x6994B051
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300 (-UIActivate@CDefView@@UAGJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6992A480 (-QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z @ 0x6994B199 (-_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CDefView::_LoadPersistedHistory@<eax>(IUnknown *punkSite@<ecx>, int a2@<esi>)
{
  int v2; // ebx
  IUnknown_vtbl *v4; // ecx
  HRESULT (__stdcall *v5)(CDesktopBrowser *, IID *, void **); // esi
  HRESULT v6; // eax
  CThreadBindCtx *v9; // [esp+8h] [ebp-18h] BYREF
  void *v10; // [esp+Ch] [ebp-14h] BYREF
  void *ppv; // [esp+10h] [ebp-10h] BYREF
  void *v12; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  if ( CDefView::_GetIPersistHistoryObject((CDefView *)punkSite, 0) >= 0 )
  {
    v4 = punkSite[19].__vftable;
    if ( v4 )
    {
      v5 = *(HRESULT (__stdcall **)(CDesktopBrowser *, IID *, void **))v4->QueryInterface;
      v6 = v5 == CDesktopBrowser::QueryInterface
         ? CDesktopBrowser::QueryInterface((CDesktopBrowser *)v4, &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca, &ppv)
         : ((int (__thiscall *)(HRESULT (__stdcall *)(CDesktopBrowser *, IID *, void **), IUnknown_vtbl *, GUID *, void **))v5)(
             v5,
             v4,
             &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &ppv);
      if ( v6 >= 0 )
      {
        v2 = -2147467259;
        (*(void (__thiscall **)(_DWORD, void *, IUnknown **, void **, CThreadBindCtx **, int))(*(_DWORD *)ppv + 64))(
          *(_DWORD *)(*(_DWORD *)ppv + 64),
          ppv,
          &punk,
          &v12,
          &v9,
          a2);
        if ( punk )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( v12 )
          {
            if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
                   punk->QueryInterface,
                   punk,
                   &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                   &v10) >= 0 )
            {
              v2 = (*(int (__thiscall **)(_DWORD, void *, void *, CThreadBindCtx *))(*(_DWORD *)v10 + 16))(
                     *(_DWORD *)(*(_DWORD *)v10 + 16),
                     v10,
                     v12,
                     v9);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
          }
          IUnknown_SetSite(punk, 0);
          SafeRelease<IBindCtx>(&v9);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  return v2;
}
