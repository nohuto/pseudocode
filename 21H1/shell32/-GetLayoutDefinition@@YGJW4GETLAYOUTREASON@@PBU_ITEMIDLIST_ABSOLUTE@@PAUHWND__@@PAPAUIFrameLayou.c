/*
 * XREFs of ?GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4C47
 * Callers:
 *     ?GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4BC2 (-GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU.c)
 *     ?RefreshViewFrame@CExplorerBrowser@@UAGJXZ @ 0x698F6C30 (-RefreshViewFrame@CExplorerBrowser@@UAGJXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetLayoutDefinition(int a1, const ITEMIDLIST *a2, int a3, _DWORD *a4)
{
  HRESULT LayoutDefinitionFromItem; // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  LayoutDefinitionFromItem = SHCreateItemFromIDList(a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( LayoutDefinitionFromItem >= 0 )
  {
    LayoutDefinitionFromItem = GetLayoutDefinitionFromItem(a1, ppv, a3, a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return LayoutDefinitionFromItem;
}
