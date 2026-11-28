/*
 * XREFs of ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z @ 0x698E115D (-_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UAGJXZ @ 0x698F9FC0 (-OnFolderChanged@CStatusBarModuleInner@@UAGJXZ.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CGXPAUGMA_ACTIONINFO@@@Z @ 0x69BF7C50 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CGXPAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AAEJPAUIFolderView@@PAPAUIShellItemArray@@PAI@Z @ 0x698AF6E1 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AAEJPAUIFolderView@@PAPAUIShellItemArray@@PAI.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z @ 0x698AFAA4 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AAEJPAUIFolderView@@PAPAUIShellItemArray@@PAI@Z @ 0x698B15BA (-_GetShellItemArrayView@CStatusBarModuleInner@@AAEJPAUIFolderView@@PAPAUIShellItemArray@@PAI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::_FetchProperties(CStatusBarModuleInner *this, bool a2)
{
  CStatusBarModuleInner *v3; // ecx
  CStatusBarModuleInner *v4; // ecx
  struct IUnknown **v5; // [esp+0h] [ebp-2Ch]
  struct IUnknown *v6; // [esp+4h] [ebp-28h]
  unsigned int v7; // [esp+10h] [ebp-1Ch] BYREF
  struct IShellItemArray *v8; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  if ( *((_DWORD *)this + 51) )
  {
    DeleteHandle(*((_DWORD *)this + 51));
    *((_DWORD *)this + 51) = 0;
  }
  if ( DirectUI::Element::GetVisible(this) )
  {
    ppvOut[0] = 0;
    v10 = 0;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 35),
           &IID_IFolderView,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           ppvOut) >= 0 )
    {
      v8 = 0;
      LOBYTE(v10) = 1;
      if ( CStatusBarModuleInner::_GetShellItemArrayView(v3, (struct IFolderView *)ppvOut[0], &v8, &v7) >= 0 )
      {
        ATL::AtlComPtrAssign(v5, v6);
        *((_DWORD *)this + 43) = v7;
        v4 = (CStatusBarModuleInner *)*((_DWORD *)this + 44);
        if ( v4 )
        {
          *((_DWORD *)this + 44) = 0;
          (*(void (__thiscall **)(_DWORD, CStatusBarModuleInner *))(*(_DWORD *)v4 + 8))(
            *(_DWORD *)(*(_DWORD *)v4 + 8),
            v4);
        }
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v4,
          (struct IFolderView *)ppvOut[0],
          (struct IShellItemArray **)this + 44,
          (unsigned int *)this + 45);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem(this, a2);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  }
}
