/*
 * XREFs of ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14008462C
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EA80 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EE60 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006F560 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::DestroyScreenSaverDesktop(CSession *this)
{
  HDESK v2; // rcx

  v2 = (HDESK)*((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( CloseDesktop(v2) )
      *((_QWORD *)this + 17) = 0LL;
  }
}
