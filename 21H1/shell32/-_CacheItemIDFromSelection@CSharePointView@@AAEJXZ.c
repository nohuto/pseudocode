/*
 * XREFs of ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE
 * Callers:
 *     ?GetItemObject@CSharePointView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69C1CB90 (-GetItemObject@CSharePointView@@UAGJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_SetPtr@12 @ 0x698F8400 (_DPA_SetPtr@12.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z @ 0x69974C64 (-BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x69C1C997 (BindCtx_RegisterUIWindow_2.c)
 *     ?_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z @ 0x69C1DFE5 (-_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z.c)
 */

int __thiscall CSharePointView::_CacheItemIDFromSelection(CSharePointView *this)
{
  int RowElement; // edi
  HDPA *v3; // esi
  INT_PTR v5; // [esp-4h] [ebp-3Ch]
  unsigned int v6; // [esp+0h] [ebp-38h]
  struct IBindCtx **v7; // [esp+4h] [ebp-34h]
  void *v8; // [esp+10h] [ebp-28h] BYREF
  struct IHTMLElement *v9; // [esp+14h] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-20h] BYREF
  PCWSTR pszName; // [esp+1Ch] [ebp-1Ch] BYREF
  const wchar_t *v12; // [esp+20h] [ebp-18h] BYREF
  IBindCtx *pbc[5]; // [esp+24h] [ebp-14h] BYREF

  RowElement = 0;
  v3 = (HDPA *)((char *)this + 1784);
  if ( !*((_DWORD *)this + 446)
    && !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 446, 4) )
  {
    return -2147024882;
  }
  LODWORD(v5) = *((_DWORD *)this + 442);
  ppidl = (LPITEMIDLIST)g_pfn_DPA_GetPtr(*v3, v5);
  if ( !ppidl )
  {
    RowElement = CSharePointView::_GetRowElement(this, *((_DWORD *)this + 442), &v9);
    if ( RowElement >= 0 )
    {
      pszName = 0;
      pbc[4] = 0;
      RowElement = ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, BSTR *), struct IHTMLElement *, PCWSTR *))v9->lpVtbl->get_id)(
                     v9->lpVtbl->get_id,
                     v9,
                     &pszName);
      if ( !pszName || !*pszName )
        RowElement = -2147467259;
      if ( RowElement >= 0 )
      {
        v12 = L"Parse Prefer Folder Browsing";
        pbc[0] = 0;
        RowElement = BindCtx_RegisterObjectParams((int)&v12, 0, (struct IBindCtx *)1, (CThreadBindCtx **)&v8, v6, v7);
        if ( RowElement >= 0 )
        {
          RowElement = BindCtx_RegisterUIWindow_2((IBindCtx *)v8, *((_DWORD *)this + 433), pbc);
          if ( RowElement >= 0 )
          {
            RowElement = SHParseDisplayName(pszName, pbc[0], &ppidl, 0, 0);
            if ( RowElement >= 0 && !DPA_SetPtr(*((HDPA *)this + 446), *((_DWORD *)this + 442), ppidl) )
            {
              CoTaskMemFree(ppidl);
              RowElement = -2147467259;
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc[0]->Release)(
              pbc[0]->Release,
              pbc[0]);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElement *), struct IHTMLElement *))v9->lpVtbl->Release)(
        v9->lpVtbl->Release,
        v9);
      SysFreeString((BSTR)pszName);
    }
  }
  return RowElement;
}
