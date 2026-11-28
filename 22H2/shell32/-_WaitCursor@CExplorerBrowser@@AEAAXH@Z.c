/*
 * XREFs of ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800E5B0C
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800E55F8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E5120 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800E5BA8 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerBrowser::_WaitCursor(IUnknown **this, int a2)
{
  __int64 v4; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !(unsigned int)IsImmersivePicker(this[15])
    && (int)CExplorerBrowser::QueryService(
              (CExplorerBrowser *)(this + 6),
              &IID_IWaitCursorManager,
              &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
              &v5) >= 0 )
  {
    v4 = *(_QWORD *)v5;
    if ( a2 )
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(v5, 0LL);
    else
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 40))(v5, 0LL);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
}
