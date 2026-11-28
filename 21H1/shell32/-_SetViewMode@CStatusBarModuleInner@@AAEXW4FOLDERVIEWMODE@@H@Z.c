/*
 * XREFs of ?_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69BF7BC1
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40 (-OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ @ 0x698E0FB8 (-_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69A4553D (-SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 */

void __thiscall CStatusBarModuleInner::_SetViewMode(IUnknown **this, enum FOLDERVIEWMODE a2, int a3)
{
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  if ( IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, ppvOut) >= 0 )
  {
    SetExplorerCommandInvocationLocation((IUnknown *)ppvOut[0], 14);
    if ( (*(int (__thiscall **)(_DWORD, void *, enum FOLDERVIEWMODE, int))(*(_DWORD *)ppvOut[0] + 140))(
           *(_DWORD *)(*(_DWORD *)ppvOut[0] + 140),
           ppvOut[0],
           a2,
           a3) >= 0 )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)this);
    SetExplorerCommandInvocationLocation((IUnknown *)ppvOut[0], 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
}
