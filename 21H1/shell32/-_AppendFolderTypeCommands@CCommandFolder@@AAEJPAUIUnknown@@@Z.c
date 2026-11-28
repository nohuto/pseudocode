/*
 * XREFs of ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9 (-_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z.c)
 *     ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8 (-GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetView@CCommandFolder@@AAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BBECAC (-_GetView@CCommandFolder@@AAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CCommandFolder::_AppendFolderTypeCommands(CCommandFolder *this, struct IUnknown *a2)
{
  HRESULT View; // edi
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-38h] BYREF
  GUID v6; // [esp+18h] [ebp-34h] BYREF
  IUnknown *punk; // [esp+28h] [ebp-24h] BYREF
  void *v8; // [esp+2Ch] [ebp-20h] BYREF
  void *v9; // [esp+30h] [ebp-1Ch] BYREF
  struct IEnumExplorerCommand *v10[5]; // [esp+34h] [ebp-18h] BYREF
  int v11; // [esp+48h] [ebp-4h]

  punk = 0;
  v11 = 0;
  View = CCommandFolder::_GetView(this, a2, (const struct _GUID *)this, (void **)&punk);
  if ( View >= 0 )
  {
    View = SHGetIDListFromObject(punk, &ppidl);
    if ( View >= 0 )
    {
      View = GetShellFolderType(ppidl, &v6);
      if ( View >= 0 )
      {
        v8 = 0;
        View = SHGetFolderTypeDescription(&v6, (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (int)&v8);
        if ( View >= 0 )
        {
          v9 = 0;
          LOBYTE(v11) = 2;
          View = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v8 + 20))(
                   *(_DWORD *)(*(_DWORD *)v8 + 20),
                   v8,
                   &v9);
          if ( View >= 0 )
          {
            v10[0] = 0;
            LOBYTE(v11) = 3;
            View = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_DWORD *)v9 + 12))(
                     *(_DWORD *)(*(_DWORD *)v9 + 12),
                     v9,
                     a2,
                     &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     v10);
            if ( View >= 0 )
              View = CCommandFolder::_AppendCommands(this, v10[0]);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
        }
        LOBYTE(v11) = 4;
        if ( v8 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        LOBYTE(v11) = 0;
      }
      CoTaskMemFree(ppidl);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  return View;
}
