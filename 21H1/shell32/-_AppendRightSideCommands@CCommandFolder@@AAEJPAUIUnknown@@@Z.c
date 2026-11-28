/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698F7B97 (-_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     _LegacyEnumSpecialTasksByType@8 @ 0x698C6F20 (_LegacyEnumSpecialTasksByType@8.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z @ 0x698C6F6A (-_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z.c)
 *     ??$_Add@ABVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJABVCExplorerCommandInfo@CCommandFolder@@PAI@Z @ 0x698E6C33 (--$_Add@ABVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCommandF.c)
 *     ?CTopViewCommand_Create@@YGJABU_GUID@@PAPAX@Z @ 0x698F14FC (-CTopViewCommand_Create@@YGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, struct IUnknown *a2)
{
  int appended; // esi
  int v4; // eax
  struct _GUID v6; // [esp+4h] [ebp-48h]
  const struct _GUID *v7; // [esp+10h] [ebp-3Ch]
  unsigned int *v8; // [esp+14h] [ebp-38h]
  void **v9; // [esp+14h] [ebp-38h]
  unsigned int v10; // [esp+24h] [ebp-28h] BYREF
  int v11[3]; // [esp+28h] [ebp-24h] BYREF
  void *v12; // [esp+34h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+38h] [ebp-14h] BYREF
  int v14; // [esp+48h] [ebp-4h]

  v10 = 0;
  *(_QWORD *)&v6.Data1 = *(_QWORD *)&EP_Commands_View.Data2;
  *(_DWORD *)v6.Data4 = *(_DWORD *)&EP_Commands_View.Data4[4];
  IUnknown_GetExplorerPaneState(&v10, a2, (struct IUnknown *)EP_Commands_View.Data1, v6, v8);
  if ( (v10 & 2) != 0 )
    return 0;
  v12 = 0;
  v14 = 0;
  appended = CTopViewCommand_Create(v7, v9);
  if ( appended >= 0 )
  {
    v11[0] = (int)v12;
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
    v11[2] = 0;
    v11[1] = 0x80000;
    LOBYTE(v14) = 1;
    v4 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_Add<CCommandFolder::CExplorerCommandInfo const &>(
           v11,
           (char *)this + 36);
    LOBYTE(v14) = 0;
    appended = v4;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v11);
    if ( appended >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v14) = 2;
      appended = LegacyEnumSpecialTasksByType(6, ppv);
      if ( appended >= 0 )
        appended = CCommandFolder::_AppendLegacyCommands(this, (struct IEnumUICommand *)ppv[0]);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return appended;
}
