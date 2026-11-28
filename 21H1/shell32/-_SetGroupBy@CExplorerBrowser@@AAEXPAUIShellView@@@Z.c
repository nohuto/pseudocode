/*
 * XREFs of ?_SetGroupBy@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x698FA767
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExplorerBrowser::_SetGroupBy(CExplorerBrowser *this, struct IShellView *a2)
{
  void *v3; // [esp+8h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), struct IShellView *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v3) >= 0 )
  {
    if ( *((_DWORD *)this + 90) )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v3 + 92))(
        *(_DWORD *)(*(_DWORD *)v3 + 92),
        v3,
        0,
        *((_DWORD *)this + 90));
    if ( *((_DWORD *)this + 93) )
      (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int))(*(_DWORD *)v3 + 68))(
        *(_DWORD *)(*(_DWORD *)v3 + 68),
        v3,
        &PKEY_ItemPathDisplayNarrow,
        1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
