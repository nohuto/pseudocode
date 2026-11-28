/*
 * XREFs of ?ShouldAutoLogonCandidateUser@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400487CC
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DA30 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CandidateAccountManagerPolicy::ShouldAutoLogonCandidateUser(__int64 a1)
{
  return CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(a1);
}
