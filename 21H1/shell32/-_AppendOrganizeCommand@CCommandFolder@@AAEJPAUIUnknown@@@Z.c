/*
 * XREFs of ?_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C7296
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698F7B97 (-_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     ?GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z @ 0x698C3564 (-GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ??$_Add@ABVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJABVCExplorerCommandInfo@CCommandFolder@@PAI@Z @ 0x698E6C33 (--$_Add@ABVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCommandF.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CCommandFolder::_AppendOrganizeCommand(CCommandFolder *this, struct IUnknown *a2)
{
  HRESULT CanonicalCommand; // ebx
  int v3; // ecx
  struct _GUID v5; // [esp+4h] [ebp-48h]
  const struct _GUID *v6; // [esp+10h] [ebp-3Ch]
  unsigned int *v7; // [esp+14h] [ebp-38h]
  void **v8; // [esp+14h] [ebp-38h]
  unsigned int v9; // [esp+28h] [ebp-24h] BYREF
  int v10[3]; // [esp+2Ch] [ebp-20h] BYREF
  void *v11[4]; // [esp+38h] [ebp-14h] BYREF
  int v12; // [esp+48h] [ebp-4h]

  CanonicalCommand = 0;
  v9 = 0;
  *(_QWORD *)&v5.Data1 = *(_QWORD *)&EP_Commands_Organize.Data2;
  *(_DWORD *)v5.Data4 = *(_DWORD *)&EP_Commands_Organize.Data4[4];
  IUnknown_GetExplorerPaneState(&v9, a2, (struct IUnknown *)EP_Commands_Organize.Data1, v5, v7);
  if ( (v9 & 2) == 0 )
  {
    v11[0] = 0;
    v12 = 0;
    CanonicalCommand = GetCanonicalCommand(
                         (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                         (int)L"Windows.organize",
                         (const unsigned __int16 *)v11,
                         v6,
                         v8);
    if ( CanonicalCommand >= 0 )
    {
      v10[0] = (int)v11[0];
      if ( v11[0] )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11[0] + 4))(*(_DWORD *)(*(_DWORD *)v11[0] + 4), v11[0]);
      v10[1] = 0;
      v10[2] = 0;
      LOBYTE(v12) = 1;
      CanonicalCommand = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_Add<CCommandFolder::CExplorerCommandInfo const &>(
                           v10,
                           v3);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v10);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  }
  return CanonicalCommand;
}
