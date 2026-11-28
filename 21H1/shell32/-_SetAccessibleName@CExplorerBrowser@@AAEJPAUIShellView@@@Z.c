/*
 * XREFs of ?_SetAccessibleName@CExplorerBrowser@@AAEJPAUIShellView@@@Z @ 0x6996C739
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     ?SetAccessibleName@CExplorerBrowser@@UAGJPBG@Z @ 0x69AB0E00 (-SetAccessibleName@CExplorerBrowser@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CExplorerBrowser::_SetAccessibleName(LPCWSTR *this, IUnknown *punk)
{
  HRESULT Window; // edi
  HWND phwnd; // [esp+Ch] [ebp-Ch] BYREF
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v6 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
         punk->QueryInterface,
         punk,
         &_GUID_95a391c5_9ed4_4c28_8401_ab9e06719e11,
         &v6) < 0 )
  {
    Window = IUnknown_GetWindow(punk, &phwnd);
    if ( Window >= 0 )
      SetWindowTextW(phwnd, this[65]);
  }
  else
  {
    Window = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               this[65]);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return Window;
}
