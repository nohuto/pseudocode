/*
 * XREFs of ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA
 * Callers:
 *     _DoesBoundedItemArrayMatchAQS@20 @ 0x69A6434C (_DoesBoundedItemArrayMatchAQS@20.c)
 *     ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x69C0025D (-DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPro.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAH@Z @ 0x69CFC2D0 (-DoesProviderApply@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAH@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CGrepConditionEvaluator@@QAE@XZ @ 0x69A5C3FC (--0CGrepConditionEvaluator@@QAE@XZ.c)
 *     ??1CGrepConditionEvaluator@@UAE@XZ @ 0x69A5C5A8 (--1CGrepConditionEvaluator@@UAE@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D2E2 (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x69A5D7CB (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E920 (-Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 */

int __userpurge GrepDoesItemMatchCondition@<eax>(
        _DWORD *a1@<edx>,
        const struct CONDITIONEVALINFO *a2@<ecx>,
        const struct CONDITIONEVALINFO *a3,
        int *a4,
        struct CONDITIONEVALPROPS *a5)
{
  int v7; // ecx
  int DoesItemMatchCondition; // esi
  struct ICondition *v10[37]; // [esp+10h] [ebp-CCh] BYREF
  int v11; // [esp+A4h] [ebp-38h] BYREF
  _BYTE v12[16]; // [esp+A8h] [ebp-34h] BYREF
  _BYTE v13[32]; // [esp+B8h] [ebp-24h] BYREF
  int v14; // [esp+D8h] [ebp-4h]

  if ( (byte_69D46942 & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a2,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *a1 = 0;
  CGrepConditionEvaluator::CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  v14 = 0;
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v10, a2, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)&v11);
    if ( DoesItemMatchCondition >= 0 )
    {
      v10[11] = (struct ICondition *)1;
      if ( !v11 && (v10[9] || v10[10] && v10[32]) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v10,
                                   (enum TRIBIT *)&v11);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v11 )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v10);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)&v11);
        }
        *a1 = v11 == 1;
      }
    }
  }
  if ( (byte_69D46942 & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  return DoesItemMatchCondition;
}
