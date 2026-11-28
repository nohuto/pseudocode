/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D2E2
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A80F89 (-DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 */

int __thiscall CConditionEvaluator::DoesItemMatchCondition(struct ICondition **this, enum TRIBIT *a2)
{
  int v3; // ecx
  int DoesItemMatchConditionWorker; // esi
  _BYTE v6[20]; // [esp+8h] [ebp-1Ch] BYREF

  *(_DWORD *)a2 = 2;
  if ( (byte_69D46942 & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   (CConditionEvaluator *)this,
                                   this[2],
                                   0,
                                   a2,
                                   this[7] != 0 ? (int *)this + 8 : 0);
  if ( (byte_69D46942 & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return DoesItemMatchConditionWorker;
}
