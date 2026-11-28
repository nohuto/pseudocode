/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x69904BD1
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z @ 0x69904970 (-IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z @ 0x69904A44 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRegistryVerbsContextMenu::_Execute(HDSA *this, IUnknown *a2, int i)
{
  bool ShouldConsiderCurrentFolderAsSelection; // al
  int (__thiscall ***v5)(_DWORD, _DWORD, GUID *, IUnknown **); // esi
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, IUnknown **); // edi
  void *v7; // eax
  int v8; // esi
  int (__thiscall ***v10)(_DWORD, _DWORD, GUID *, IUnknown **); // esi
  int (__thiscall *v11)(_DWORD, _DWORD, GUID *, IUnknown **); // edi
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  struct IShellItemArray *v16; // [esp+14h] [ebp-1Ch] BYREF
  IUnknown *v17; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  punk[0] = a2;
  v16 = 0;
  v19 = 0;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                             (CRegistryVerbsContextMenu *)this,
                                             i);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)this,
    &v16,
    ShouldConsiderCurrentFolderAsSelection);
  if ( CRegistryVerbArray::IsStateRepoCommand(this + 16, i) )
  {
    punk[0] = 0;
    LOBYTE(v19) = 1;
    v10 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, IUnknown **))*((_DWORD *)g_pfn_DSA_GetItemPtr(this[16], i) + 34);
    v11 = **v10;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
    v12 = (void *)v11(v11, v10, &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, punk);
    v8 = (int)v12;
    if ( (int)v12 >= 0 )
    {
      if ( !this[9] )
        IUnknown_SetSite(punk[0], this != 0 ? (IUnknown *)this + 3 : 0);
      v8 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, _DWORD))punk[0]->__vftable[2].Release)(
             punk[0]->__vftable[2].Release,
             punk[0],
             v16,
             0);
      if ( !this[9] )
        IUnknown_SetSite(punk[0], 0);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\assocmenu.cpp", v12, v13, v14, v15);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
  }
  else
  {
    v17 = 0;
    LOBYTE(v19) = 2;
    v5 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, IUnknown **))*((_DWORD *)g_pfn_DSA_GetItemPtr(this[16], i) + 34);
    v6 = **v5;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
    v7 = (void *)v6(v6, v5, &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v17);
    v8 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\assocmenu.cpp", v7, v13, v14, v15);
    }
    else
    {
      if ( !this[9] )
        IUnknown_SetSite(v17, this != 0 ? (IUnknown *)this + 3 : 0);
      v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, IUnknown *, struct IShellItemArray *))v17->__vftable[2].QueryInterface)(
             v17->__vftable[2].QueryInterface,
             v17,
             punk[0],
             v16);
      if ( !this[9] )
        IUnknown_SetSite(v17, 0);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
  return v8;
}
