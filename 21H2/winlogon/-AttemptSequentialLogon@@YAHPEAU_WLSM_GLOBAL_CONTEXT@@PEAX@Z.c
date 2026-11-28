/*
 * XREFs of ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140072ED4
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002FC0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140002CC0 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14008DE24 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14008FD88 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140090C14 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

__int64 __fastcall AttemptSequentialLogon(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  BOOL IsBoundToConsole; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v5 = *(_DWORD *)(v2 + 364);
  *(_DWORD *)(v2 + 364) = 0;
  if ( !(unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    || v5
    || !(unsigned __int8)IsDifferentUserLoggedOn(
                           a2,
                           *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL),
                           *(unsigned int *)(*((_QWORD *)a1 + 4) + 520LL)) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v10 = 70;
    goto LABEL_19;
  }
  IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
  if ( !ShouldLogoffOtherUsers(IsBoundToConsole, *((struct CUser **)a1 + 4)) )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  v7 = *((_QWORD *)a1 + 2);
  v8 = *((_QWORD *)a1 + 4);
  v12 = 0;
  ForceLogoffOtherUsers(a2, *(unsigned int *)(v7 + 88), *(unsigned int *)(v8 + 520), &v12);
  if ( v12 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 92LL) = 1;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v10 = 72;
LABEL_19:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
  }
  return 1LL;
}
