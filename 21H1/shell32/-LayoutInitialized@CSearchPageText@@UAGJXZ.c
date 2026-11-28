/*
 * XREFs of ?LayoutInitialized@CSearchPageText@@UAGJXZ @ 0x69BFA440
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z @ 0x69BFA7D0 (-_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@@Z @ 0x69BFA996 (-_SetScopeAndSubQueries@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@@Z.c)
 */

int __userpurge CSearchPageText::LayoutInitialized@<eax>(int a1@<ebx>, int a2@<esi>, HDPA *this)
{
  void *ppvOut; // [esp+4h] [ebp-20h] BYREF
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-1Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-18h] BYREF
  struct IShellItemArray *v7; // [esp+10h] [ebp-14h] BYREF
  struct IScope *v8; // [esp+14h] [ebp-10h] BYREF
  struct IShellItem *v9; // [esp+18h] [ebp-Ch] BYREF
  void *v10; // [esp+1Ch] [ebp-8h] BYREF

  if ( IUnknown_QueryService(
         (IUnknown *)*(this - 1),
         &IID_IFolderView,
         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      if ( SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **, int))(*(_DWORD *)ppv + 32))(
               *(_DWORD *)(*(_DWORD *)ppv + 32),
               ppv,
               0,
               &_GUID_dc0ac42a_141e_4876_9c43_824829440de0,
               &v10,
               a1) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellItem **, int))(*(_DWORD *)v10 + 16))(
                 *(_DWORD *)(*(_DWORD *)v10 + 16),
                 v10,
                 &v9,
                 a2) < 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, struct IScope **, struct IShellItemArray **))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   2,
                   0,
                   &v8,
                   &v7) >= 0 )
            {
              CSearchPageText::_SetScopeAndSubQueries((CSearchPageText *)(this - 36), v8, v7);
              SafeRelease<IBrowserProgressSessionProvider>((int *)&v8);
              SafeRelease<IFolderFilter>((int *)&v7);
            }
          }
          else
          {
            if ( this[1] )
            {
              DPA_DestroyCallback(
                this[1],
                CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
                0);
              this[1] = 0;
            }
            CSearchPageText::_GenerateScopeList((CSearchPageText *)(this - 36), v9, 1);
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
              v9->lpVtbl->Release,
              v9);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
