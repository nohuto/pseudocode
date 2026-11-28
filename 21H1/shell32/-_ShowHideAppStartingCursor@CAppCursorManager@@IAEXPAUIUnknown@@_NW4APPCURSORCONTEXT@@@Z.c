/*
 * XREFs of ?_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x69C6705C
 * Callers:
 *     ?_OnNotify@CDesktopBrowser@@IAEJPAUtagNMHDR@@@Z @ 0x69C6658E (-_OnNotify@CDesktopBrowser@@IAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

signed __int32 __thiscall CAppCursorManager::_ShowHideAppStartingCursor(
        signed __int32 *this,
        IUnknown *punk,
        char a3,
        int a4)
{
  signed __int32 v4; // edx
  signed __int32 result; // eax
  int v6; // ecx
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = *this;
  if ( a3 )
  {
    result = v4 + 1;
  }
  else
  {
    result = *this;
    if ( !v4 )
      goto LABEL_6;
    result = v4 - 1;
  }
  *this = result;
LABEL_6:
  if ( v4 == result )
    return result;
  if ( a3 )
  {
    if ( result != 1 )
      return result;
  }
  else if ( result )
  {
    return result;
  }
  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)ppvOut);
  if ( IUnknown_QueryService(punk, &IID_IWaitCursorManager, &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, ppvOut) >= 0 )
  {
    v6 = *(_DWORD *)ppvOut[0];
    if ( a3 )
      (*(void (__thiscall **)(_DWORD, void *, int))(v6 + 12))(*(_DWORD *)(v6 + 12), ppvOut[0], 1);
    else
      (*(void (__thiscall **)(_DWORD, void *, int))(v6 + 20))(*(_DWORD *)(v6 + 20), ppvOut[0], 1);
  }
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)ppvOut);
}
