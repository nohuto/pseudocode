/*
 * XREFs of ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z @ 0x698C6F6A (-_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE (-_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_Initialize@CCommandFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIEnumExplorerCommand@@@Z @ 0x69BBED50 (-_Initialize@CCommandFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PAUIExplorerCommand@@@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x698C7D80 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PAUIExplorerCommand@@@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 *     ??$_Add@ABVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJABVCExplorerCommandInfo@CCommandFolder@@PAI@Z @ 0x698E6C33 (--$_Add@ABVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCommandF.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJII@Z @ 0x698ED8B1 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandFolder::_AppendCommands(CCommandFolder *this, struct IEnumExplorerCommand *a2)
{
  struct IEnumExplorerCommand *v2; // edx
  int v3; // ebx
  HRESULT (__stdcall *Next)(IEnumExplorerCommand *, ULONG, IExplorerCommand **, ULONG *); // esi
  int v6; // ecx
  int v8[3]; // [esp+14h] [ebp-20h] BYREF
  void *v9[4]; // [esp+20h] [ebp-14h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  v2 = a2;
  if ( !*((_DWORD *)this + 9) )
  {
    v3 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
           (char *)this + 36,
           5,
           this);
    if ( v3 < 0 )
      return v3;
    v2 = a2;
  }
  v3 = 0;
  v9[0] = 0;
  v10 = 0;
  while ( 1 )
  {
    Next = v2->lpVtbl->Next;
    if ( (char *)Next == (char *)CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next
       ? CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next(v2, 1, v9, 0)
       : ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumExplorerCommand *, ULONG, IExplorerCommand **, ULONG *), struct IEnumExplorerCommand *, int, void **, _DWORD))Next)(
           Next,
           v2,
           1,
           v9,
           0) )
    {
      break;
    }
    v8[0] = (int)v9[0];
    if ( v9[0] )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9[0] + 4))(*(_DWORD *)(*(_DWORD *)v9[0] + 4), v9[0]);
    v8[1] = 0;
    v8[2] = 0;
    LOBYTE(v10) = 1;
    CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_Add<CCommandFolder::CExplorerCommandInfo const &>(
      v8,
      v6);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)v9);
    LOBYTE(v10) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
    v2 = a2;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v3;
}
