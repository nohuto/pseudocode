/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z @ 0x698D9AC7
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z @ 0x698CA6B0 (-OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698D95C0 (-OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x698D9B93 (-UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CProperTreeHost::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  void *v4; // eax
  void *updated; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, GUID *, struct IShellItem **); // edi
  CProperTreeHost *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  struct IShellItem *v14[4]; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  ppvOut = 0;
  *a3 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppvOut);
  v4 = (void *)IUnknown_QueryService(
                 this[70],
                 (const GUID *const)&SID_STopLevelBrowser,
                 &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                 &ppvOut);
  updated = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v4, v10, v11, v12);
  }
  else
  {
    v14[0] = 0;
    LOBYTE(v15) = 1;
    v6 = ppvOut;
    v7 = *(int (__thiscall **)(_DWORD, void *, GUID *, struct IShellItem **))(*(_DWORD *)ppvOut + 16);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v14);
    updated = (void *)v7(v7, v6, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14);
    if ( (int)updated < 0
      || (updated = (void *)CProperTreeHost::UpdateShellItemAppContext(v8, v14[0]), (int)updated < 0)
      || (updated = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))v14[0]->lpVtbl->QueryInterface)(
                              v14[0]->lpVtbl->QueryInterface,
                              v14[0],
                              &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                              a3),
          (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        updated,
        v10,
        v11,
        v12);
    }
    else
    {
      updated = 0;
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppvOut);
  return updated;
}
