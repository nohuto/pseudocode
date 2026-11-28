/*
 * XREFs of ?_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x6990370D
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AAEXXZ @ 0x69903A9E (-_SaveTopView@CExplorerBrowser@@AAEXXZ.c)
 *     ?GetPropertyBag@CExplorerBrowser@@UAGJKABU_GUID@@PAPAX@Z @ 0x6996AAF0 (-GetPropertyBag@CExplorerBrowser@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CExplorerBrowser::_PersistViewState(CExplorerBrowser *this@<ecx>, int a2@<esi>, struct IShellView *a3)
{
  IPropertyBag *propBag; // [esp+8h] [ebp-10h] BYREF
  DWORD value[2]; // [esp+Ch] [ebp-Ch] BYREF

  if ( a3 )
  {
    if ( *((char *)this + 144) >= 0 )
    {
      CExplorerBrowser::_SaveTopView(this);
      ((void (__thiscall *)(HRESULT (__stdcall *)(IShellView *), struct IShellView *))a3->lpVtbl->SaveViewState)(
        a3->lpVtbl->SaveViewState,
        a3);
      if ( *((_DWORD *)this + 64) )
      {
        if ( CExplorerBrowser::GetPropertyBag(
               (CExplorerBrowser *)((char *)this + 68),
               5u,
               &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (void **)&propBag) >= 0 )
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, LPFOLDERSETTINGS), struct IShellView *, DWORD *, int))a3->lpVtbl->GetCurrentInfo)(
                 a3->lpVtbl->GetCurrentInfo,
                 a3,
                 value,
                 a2) >= 0 )
          {
            PSPropertyBag_WriteDWORD(propBag, L"Mode", value[0]);
            PSPropertyBag_WriteDWORD(propBag, L"FFlags", value[1] & 0x10000001);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
            propBag->Release,
            propBag);
        }
      }
    }
  }
}
