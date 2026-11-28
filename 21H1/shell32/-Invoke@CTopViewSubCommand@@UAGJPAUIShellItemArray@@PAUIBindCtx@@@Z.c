/*
 * XREFs of ?Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z @ 0x69AE181C (-FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z.c)
 *     ?GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z @ 0x69AE1DB4 (-GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z @ 0x69AE3416 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CTopViewSubCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT Service; // edi
  CTopViewSubCommand *v4; // ecx
  int SpecialByFolderNavigationTarget; // eax
  const struct TOPVIEWKEY *v7; // [esp+14h] [ebp-40h]
  struct IUnknown *v8; // [esp+18h] [ebp-3Ch]
  struct IShellItem *v9; // [esp+20h] [ebp-34h] BYREF
  void *v10; // [esp+24h] [ebp-30h] BYREF
  struct IFolderView *v11; // [esp+28h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-28h] BYREF
  unsigned int v13[8]; // [esp+30h] [ebp-24h] BYREF

  Service = IUnknown_QueryService(
              *(this - 1),
              (const GUID *const)&SID_STopLevelBrowser,
              &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
  if ( Service >= 0 )
  {
    Service = IUnknown_QueryService(
                *(this - 1),
                &IID_IFolderView,
                &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                (void **)&v11);
    if ( Service >= 0 )
    {
      Service = GetTopViewAwareItemFromView((int)v11, &v10);
      if ( Service >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               v13) >= 0 )
          FireSQMTopViewChanged((const struct TOPVIEWKEY *)*(this - 1), v7, v8);
        v9 = 0;
        if ( IsEqualGUID((const struct _GUID *)v7, (const struct _GUID *)v8) )
          SpecialByFolderNavigationTarget = CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(v4, v11, &v9);
        else
          SpecialByFolderNavigationTarget = -2147467259;
        if ( SpecialByFolderNavigationTarget >= 0
          || (Service = (*(int (__thiscall **)(_DWORD, void *, char *, struct IShellItem **))(*(_DWORD *)v10 + 20))(
                          *(_DWORD *)(*(_DWORD *)v10 + 20),
                          v10,
                          (char *)this + 8,
                          &v9),
              Service >= 0) )
        {
          Service = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *, int))(*(_DWORD *)ppvOut + 12))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                      ppvOut,
                      v9,
                      1048577);
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
            v9->lpVtbl->Release,
            v9);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView *), struct IFolderView *))v11->lpVtbl->Release)(
        v11->lpVtbl->Release,
        v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return Service;
}
