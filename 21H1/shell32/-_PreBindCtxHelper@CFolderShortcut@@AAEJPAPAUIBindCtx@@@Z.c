/*
 * XREFs of ?_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9927
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7080 (-BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BB87D0 (-ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_BindFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB92F7 (-_BindFolder@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69A2AF18 (-SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z.c)
 *     BindCtx_SetMode_7 @ 0x69BB7001 (BindCtx_SetMode_7.c)
 */

HRESULT __thiscall CFolderShortcut::_PreBindCtxHelper(CFolderShortcut *this, struct IBindCtx **ppbc)
{
  HRESULT v3; // esi

  if ( *ppbc )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), _DWORD))(*ppbc)->AddRef)((*ppbc)->AddRef, *ppbc);
    v3 = 0;
LABEL_4:
    SHAddSkipBindCtx((int)*ppbc, (int)this);
    return v3;
  }
  v3 = BindCtx_SetMode_7(ppbc);
  if ( v3 >= 0 )
    goto LABEL_4;
  return v3;
}
