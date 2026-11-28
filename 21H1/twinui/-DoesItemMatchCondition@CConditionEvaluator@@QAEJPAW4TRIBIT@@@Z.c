/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A5CC
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 */

int __thiscall CConditionEvaluator::DoesItemMatchCondition(struct ICondition **this, enum TRIBIT *a2)
{
  int v3; // ecx
  int DoesItemMatchConditionWorker; // esi
  _BYTE v6[20]; // [esp+10h] [ebp-1Ch] BYREF

  *(_DWORD *)a2 = 2;
  if ( (byte_10440A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&Microsoft_Windows_Shell_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   (CConditionEvaluator *)this,
                                   this[2],
                                   0,
                                   a2,
                                   this[7] != 0 ? (int *)this + 8 : 0);
  if ( (byte_10440A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&Microsoft_Windows_Shell_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return DoesItemMatchConditionWorker;
}
