/*
 * XREFs of ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A
 * Callers:
 *     _SHIsFileAvailableOffline@8 @ 0x698EE5E0 (_SHIsFileAvailableOffline@8.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z.c)
 *     ?Query@CCscPropHelper@@QAEJPBGPAK1@Z @ 0x69CCB814 (-Query@CCscPropHelper@@QAEJPBGPAK1@Z.c)
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AAEJW4COMMANDS@1@@Z @ 0x69A60DCC (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AAEJW4COMMANDS@1@@Z.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A630D9 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ.c)
 */

int __thiscall CComTaskThread<CCscUiComTaskContext>::DoTask(int this, int a2)
{
  DWORD CurrentThreadId; // eax
  bool v4; // zf
  int started; // ebx
  int v6; // eax

  *(_DWORD *)(a2 + 8) = *(_DWORD *)(this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  CurrentThreadId = GetCurrentThreadId();
  v4 = *(_DWORD *)(this + 48) == 0;
  *(_DWORD *)(this + 52) = CurrentThreadId;
  if ( !v4 || (started = CComTaskThread<CCscUiComTaskContext>::_StartThread(this), started >= 0) )
  {
    *(_DWORD *)(this + 28) = a2;
    v6 = CComTaskThread<CCscComTaskContext>::_DoCommand(0);
    *(_DWORD *)(this + 28) = 0;
    started = v6;
  }
  *(_DWORD *)(this + 52) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 4));
  *(_DWORD *)(a2 + 8) = 0;
  return started;
}
