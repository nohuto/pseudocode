/*
 * XREFs of ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076B50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportLastLogon_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x85u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  return ReportLastLogon(a1, 0);
}
