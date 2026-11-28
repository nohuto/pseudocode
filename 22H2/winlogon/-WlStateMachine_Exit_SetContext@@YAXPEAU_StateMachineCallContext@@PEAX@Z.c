/*
 * XREFs of ?WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14008BB24
 * Callers:
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140082A40 (-WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x14006F60C (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Exit_SetContext(struct _StateMachineCallContext *a1, void *a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids, 0LL);
  }
  *((_QWORD *)a1 + 2) = 0LL;
}
