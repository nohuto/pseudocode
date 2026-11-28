/*
 * XREFs of ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z @ 0x698C80A5 (-GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C7296 (-_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9 (-_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AdjustPosition@CCommandFolder@@AAEXXZ @ 0x69BBE578 (-_AdjustPosition@CCommandFolder@@AAEXXZ.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE (-_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AAEJPAUIShellFolderViewCB@@@Z @ 0x69BBEAC4 (-_EnumLegacyCommands@CCommandFolder@@AAEJPAUIShellFolderViewCB@@@Z.c)
 *     ?_GetView@CCommandFolder@@AAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BBECAC (-_GetView@CCommandFolder@@AAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_UnduplicateCommands@CCommandFolder@@AAEXXZ @ 0x69BBEEAE (-_UnduplicateCommands@CCommandFolder@@AAEXXZ.c)
 */

int __thiscall CCommandFolder::_EnumFolderCommandsForExplorer(CCommandFolder *this, struct IUnknown *a2)
{
  int v3; // esi
  void *v5; // [esp+10h] [ebp-24h] BYREF
  void *v6; // [esp+14h] [ebp-20h] BYREF
  void *ppvOut; // [esp+18h] [ebp-1Ch] BYREF
  struct IEnumExplorerCommand *v8; // [esp+1Ch] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+20h] [ebp-14h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  ppvOut = 0;
  v10 = 2;
  v8 = 0;
  punk[0] = 0;
  if ( CCommandFolder::_GetView(this, a2, (const struct _GUID *)this, (void **)punk) >= 0 )
  {
    IUnknown_QueryService(punk[0], &IID_IShellFolderViewCB, &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &ppvOut);
    v5 = 0;
    LOBYTE(v10) = 3;
    if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, GUID *, void **))punk[0]->__vftable[1].Release)(
           punk[0]->__vftable[1].Release,
           punk[0],
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v5) >= 0 )
    {
      v6 = 0;
      LOBYTE(v10) = 4;
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v5 + 32))(
             *(_DWORD *)(*(_DWORD *)v5 + 32),
             v5,
             0,
             &_GUID_64961751_0835_43c0_8ffe_d57686530e64,
             &v6) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_DWORD *)v6 + 12))(
          *(_DWORD *)(*(_DWORD *)v6 + 12),
          v6,
          a2,
          &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
          &v8);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
    }
    LOBYTE(v10) = 2;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  }
  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( ppvOut )
    CCommandFolder::_EnumLegacyCommands(this, (struct IShellFolderViewCB *)ppvOut);
  CCommandFolder::_AppendFolderTypeCommands(this, a2);
  if ( v8 )
    CCommandFolder::_AppendCommands(this, v8);
  CCommandFolder::_UnduplicateCommands(this);
  CCommandFolder::_AdjustPosition(this);
  CCommandFolder::_AppendRightSideCommands(this, a2);
  v3 = *((_DWORD *)this + 10) != 0 ? 0x7FFFBFFB : 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v3 - 2147467259;
}
