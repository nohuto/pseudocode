/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F480
 * Callers:
 *     <none>
 * Callees:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140007814 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400256E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_MPRLogonNotify_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids);
  }
  MprLogonNotifyHelper(v1, 1);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  return WlStateMachineSetSignal(0LL, 0LL);
}
