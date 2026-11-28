/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A5CC (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310153 (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310461 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310153 (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103103D8 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310461 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     _GetEvalStateEx@12 @ 0x103128CD (_GetEvalStateEx@12.c)
 */

int __thiscall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int DoesItemMatchConditionWorker; // edi
  struct ICondition *v9; // [esp+18h] [ebp-8h] BYREF
  int v10; // [esp+1Ch] [ebp-4h] BYREF

  DoesItemMatchConditionWorker = 0;
  if ( *((_DWORD *)this + 11) && (int)GetEvalStateEx(&v9) >= 0 && v9 )
  {
    *(_DWORD *)a4 = v9;
    return DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, CONDITION_TYPE *), struct ICondition *, int *))a2->lpVtbl->GetConditionType)(
                                   a2->lpVtbl->GetConditionType,
                                   a2,
                                   &v10);
  if ( DoesItemMatchConditionWorker < 0 )
    return DoesItemMatchConditionWorker;
  if ( !v10 )
  {
    if ( a3 )
      return CConditionEvaluator::_DoesItemMatchOr(this, a2, a3, a4, a5);
    else
      return CConditionEvaluator::_DoesItemMatchAnd(this, (const struct _GUID *)a2, a2, 0, a4, a5);
  }
  if ( v10 == 1 )
  {
    if ( a3 )
      return CConditionEvaluator::_DoesItemMatchAnd(this, (const struct _GUID *)a2, a2, a3, a4, a5);
    else
      return CConditionEvaluator::_DoesItemMatchOr(this, a2, 0, a4, a5);
  }
  if ( v10 != 2 )
  {
    if ( v10 != 3 )
      return -2147024809;
    return CConditionEvaluator::_DoesItemMatchLeafCondition(this, a2, a3, a4, a5);
  }
  DoesItemMatchConditionWorker = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, struct ICondition **))a2->lpVtbl->GetSubConditions)(
                                   a2->lpVtbl->GetSubConditions,
                                   a2,
                                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   &v9);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(this, v9, a3 == 0, a4, a5);
    ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return DoesItemMatchConditionWorker;
}
