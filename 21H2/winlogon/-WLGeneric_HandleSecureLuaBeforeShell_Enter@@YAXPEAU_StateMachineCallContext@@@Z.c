/*
 * XREFs of ?WLGeneric_HandleSecureLuaBeforeShell_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400833A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

void __fastcall WLGeneric_HandleSecureLuaBeforeShell_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  _RPC_ASYNC_STATE *v3; // rsi
  CMachine *v4; // rcx
  HWND WindowW; // rbx
  RPC_STATUS v6; // eax

  v1 = *((_QWORD *)a1 + 1);
  v3 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)a1 + 16) == 18 )
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 0x36u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 1LL);
  }
  else
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 0x37u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    WlAccessibilitySwitchDesktop(v1, 0LL, 0, 0);
    v6 = RpcAsyncCompleteCall(v3, 0LL);
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids,
        v6);
    }
  }
}
