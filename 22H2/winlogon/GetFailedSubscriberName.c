/*
 * XREFs of GetFailedSubscriberName @ 0x1400953E8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400119A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFailedSubscriberName(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 64);
  if ( result || (result = *(_QWORD *)(a1 + 56)) != 0 )
    result += 34LL;
  return result;
}
