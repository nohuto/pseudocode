/*
 * XREFs of ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7
 * Callers:
 *     _SHIsFileAvailableOffline@8 @ 0x698EE5E0 (_SHIsFileAvailableOffline@8.c)
 *     ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z @ 0x69A5C685 (--_G-$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ??1CCscWorkOfflineTaskDialog@@QAE@XZ @ 0x69C0EF60 (--1CCscWorkOfflineTaskDialog@@QAE@XZ.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ??1CCscPropHelper@@QAE@XZ @ 0x69CCABBC (--1CCscPropHelper@@QAE@XZ.c)
 *     ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C (-GetOfflineStatus@@YGJPBGPAJ@Z.c)
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AAEJW4COMMANDS@1@@Z @ 0x69A60DCC (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AAEJW4COMMANDS@1@@Z.c)
 */

int __thiscall CComTaskThread<CCscComTaskContext>::TerminateThread(int this)
{
  _RTL_CRITICAL_SECTION *v2; // ebx
  DWORD CurrentThreadId; // eax
  bool v4; // zf
  int v5; // edi

  v2 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  CurrentThreadId = GetCurrentThreadId();
  v4 = *(_DWORD *)(this + 48) == 0;
  *(_DWORD *)(this + 52) = CurrentThreadId;
  if ( v4 )
  {
    v5 = 0;
  }
  else
  {
    v5 = CComTaskThread<CCscComTaskContext>::_DoCommand(1);
    if ( v5 >= 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(this + 48), 0xFFFFFFFF) )
      {
        v5 = -2147467259;
      }
      else
      {
        CloseHandle(*(HANDLE *)(this + 48));
        *(_DWORD *)(this + 48) = 0;
      }
    }
  }
  *(_DWORD *)(this + 52) = 0;
  LeaveCriticalSection(v2);
  return v5;
}
