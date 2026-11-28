/*
 * XREFs of WPP_SF_s @ 0x14006D258
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     IsRpcCallerLocalSystem @ 0x14000D0C0 (IsRpcCallerLocalSystem.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x1400171A0 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D718 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140083FB4 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x140085F20 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
