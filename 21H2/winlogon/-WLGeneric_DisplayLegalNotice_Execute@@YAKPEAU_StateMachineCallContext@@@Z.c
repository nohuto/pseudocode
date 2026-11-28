/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016B30
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F1E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016BD0 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r9d
  CMachine *v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // rdx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v7 = 0;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
    v2 = v7;
  }
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v2,
    (BYTE *)&v7);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
    }
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 368LL) = 1;
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 244LL) )
  {
    v6 = *(_QWORD *)(v1 + 16);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
      v6 = *(_QWORD *)(v1 + 16);
    }
    *(_DWORD *)(v6 + 368) = 1;
  }
  else if ( DisplayLegalNotices((struct _WLSM_GLOBAL_CONTEXT *)v1) )
  {
    v4 = 1LL;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  v4 = 0LL;
  return WlStateMachineSetSignal(v4, 0LL);
}
