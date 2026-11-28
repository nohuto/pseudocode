/*
 * XREFs of ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AAEJXZ @ 0x69B30934
 * Callers:
 *     ?Next@CEnumExplorerCommandOverIContextMenu@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69B303F0 (-Next@CEnumExplorerCommandOverIContextMenu@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@@Z @ 0x69B306A8 (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@@Z.c)
 */

int __thiscall CEnumExplorerCommandOverIContextMenu::_EnsureSubCommandCollection(
        CEnumExplorerCommandOverIContextMenu *this)
{
  int Instance; // esi
  char *v3; // ebx
  const struct _GUID *v5; // [esp+0h] [ebp-24h]
  void **v6; // [esp+4h] [ebp-20h]
  struct IObjectCollection *v7[5]; // [esp+10h] [ebp-14h] BYREF

  Instance = 0;
  v3 = (char *)this + 20;
  if ( !*((_DWORD *)this + 5) )
  {
    v7[0] = 0;
    v7[4] = 0;
    Instance = CEnumerableObjectCollection::CreateInstance(v7, v5, v6);
    if ( Instance >= 0 )
    {
      Instance = CEnumExplorerCommandOverIContextMenu::_CreateSubCommands(this, v7[0]);
      if ( Instance >= 0 )
        Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, GUID *, char *))v7[0]->lpVtbl->QueryInterface)(
                     v7[0]->lpVtbl->QueryInterface,
                     v7[0],
                     &_GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
                     v3);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  return Instance;
}
