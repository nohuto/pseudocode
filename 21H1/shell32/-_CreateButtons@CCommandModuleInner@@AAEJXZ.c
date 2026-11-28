/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AAEJXZ @ 0x698AF449 (-_RefreshButtons@CCommandModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetSelectionFromSite@8 @ 0x698B13BB (_GetSelectionFromSite@8.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?Next@?$CEnumAny@UIEnumIDList@@PAU_ITEMID_CHILD@@@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698C7F70 (-Next@-$CEnumAny@UIEnumIDList@@PAU_ITEMID_CHILD@@@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 *     ?_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z @ 0x698F7A4E (-_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandModuleInner::_CreateButtons(CCommandModuleInner *this)
{
  IUnknown *v2; // ecx
  HRESULT SelectionFromSite; // eax
  IUnknown *v4; // ecx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int *v7; // eax
  int v8; // esi
  struct IShellFolder **v10; // [esp+0h] [ebp-30h]
  int v11; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+14h] [ebp-1Ch] BYREF
  int v13; // [esp+18h] [ebp-18h] BYREF
  struct IShellFolder *v14; // [esp+1Ch] [ebp-14h]
  struct IShellItemArray *v15; // [esp+20h] [ebp-10h] BYREF
  LPVOID pv; // [esp+24h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+28h] [ebp-8h] BYREF

  if ( _GetCommandFolder(v10) >= 0 )
  {
    v2 = (IUnknown *)*((_DWORD *)this + 35);
    v15 = 0;
    SelectionFromSite = GetSelectionFromSite(v2, &v15);
    if ( (SelectionFromSite >= 0 || SelectionFromSite == -2147023728)
      && !((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, SHCONTF, IEnumIDList **), struct IShellFolder *, _DWORD, int, IUnknown **))v14->lpVtbl->EnumObjects)(
            v14->lpVtbl->EnumObjects,
            v14,
            0,
            96,
            &punk) )
    {
      v4 = (IUnknown *)*((_DWORD *)this + 44);
      ++*((_DWORD *)this + 42);
      v11 = 0;
      v12 = 0;
      v13 = 0;
      IUnknown_SetSite(punk, v4 != 0 ? &v4[2] : 0);
      while ( 1 )
      {
        QueryInterface = punk->__vftable[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next
           ? CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next(punk, 1, &pv, 0)
           : ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPVOID *, _DWORD))QueryInterface)(
               QueryInterface,
               punk,
               1,
               &pv,
               0) )
        {
          break;
        }
        CCommandModuleInner::_UpdateButton(this, v14, (struct _ITEMID_CHILD *)pv, v15, &v13, &v11, &v12);
        CoTaskMemFree(pv);
      }
      v7 = (int *)*((_DWORD *)this + 38);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      while ( --v8 >= v13 )
        CCommandModuleInner::_DestroyButton(this, v8);
      IUnknown_SetSite(punk, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    SafeRelease<IFolderFilter>((int *)&v15);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v14->lpVtbl->Release)(
      v14->lpVtbl->Release,
      v14);
  }
  return 0;
}
