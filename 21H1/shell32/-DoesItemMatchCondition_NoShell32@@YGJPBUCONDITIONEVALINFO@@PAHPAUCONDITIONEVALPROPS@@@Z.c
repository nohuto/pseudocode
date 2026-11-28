/*
 * XREFs of ?DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A80F89
 * Callers:
 *     ?DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z @ 0x69A8100E (-DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CConditionEvaluator@@QAE@XZ @ 0x69A5C33D (--0CConditionEvaluator@@QAE@XZ.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x69A5C4C1 (--1CConditionEvaluator@@UAE@XZ.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D2E2 (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x69A5D7CB (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E730 (-Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 */

HRESULT __userpurge DoesItemMatchCondition_NoShell32@<eax>(
        _DWORD *a1@<edx>,
        const struct CONDITIONEVALINFO *a2@<ecx>,
        const struct CONDITIONEVALINFO *a3,
        int *a4,
        struct CONDITIONEVALPROPS *a5)
{
  int v7; // edx
  CConditionEvaluator *v8; // ecx
  HRESULT DoesItemMatchCondition; // esi
  int v10; // ecx
  struct ICondition *v12[17]; // [esp+10h] [ebp-5Ch] BYREF
  _DWORD v13[6]; // [esp+54h] [ebp-18h] BYREF

  *a1 = 0;
  CConditionEvaluator::CConditionEvaluator((CConditionEvaluator *)v12);
  v13[5] = v7;
  DoesItemMatchCondition = CConditionEvaluator::Initialize(v8, a2, v7);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v12, (enum TRIBIT *)v13);
    if ( DoesItemMatchCondition >= 0 )
    {
      v10 = v13[0];
      if ( v13[0] )
      {
LABEL_6:
        *a1 = v10 == 1;
        goto LABEL_7;
      }
      DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v12);
      if ( DoesItemMatchCondition >= 0 )
      {
        v12[11] = (struct ICondition *)1;
        CConditionEvaluator::DoesItemMatchCondition(v12, (enum TRIBIT *)v13);
        v10 = v13[0];
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v12);
  return DoesItemMatchCondition;
}
