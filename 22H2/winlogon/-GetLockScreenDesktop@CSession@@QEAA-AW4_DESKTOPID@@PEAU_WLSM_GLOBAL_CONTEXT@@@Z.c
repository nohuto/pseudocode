/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002834
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001360 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B90 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072DF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400028E0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E4E0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000ECD0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

__int64 __fastcall CSession::GetLockScreenDesktop(__int64 a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  int v2; // eax
  int v3; // edi
  CMachine *v4; // rcx
  BOOL v5; // ebx
  CreativeFramework::Policy *v6; // rcx
  bool IsContentDeliveryPolicyEnforced; // al
  BOOL v8; // esi
  CMachine *v9; // rcx
  CMachine *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = a1;
  v2 = IsSASRequired(a2);
  LODWORD(v13) = 0;
  v3 = v2;
  CMachine::RegQueryDWORD(
    v4,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"DisableLockScreenAppNotifications",
    0,
    (unsigned int *)&v13);
  v5 = v13 != 0;
  IsContentDeliveryPolicyEnforced = CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v6);
  v14 = 0;
  v8 = IsContentDeliveryPolicyEnforced;
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\LostMode",
    L"EnableLostMode",
    0,
    &v14);
  if ( v14 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 0LL;
    }
    v12 = 81LL;
    goto LABEL_14;
  }
  if ( !v8 || !v3 || !v5 )
    return 2LL;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v12 = 82LL;
LABEL_14:
    WPP_SF_(*((_QWORD *)v11 + 2), v12, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
  }
  return 0LL;
}
