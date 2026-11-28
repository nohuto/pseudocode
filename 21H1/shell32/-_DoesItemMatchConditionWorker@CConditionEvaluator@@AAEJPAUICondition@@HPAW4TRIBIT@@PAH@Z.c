/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D2E2 (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A60EDE (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A61240 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A60EDE (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A611B6 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A61240 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     _GetEvalStateEx@12 @ 0x69A64951 (_GetEvalStateEx@12.c)
 */

int __thiscall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int DoesItemMatchConditionWorker; // edi
  struct ICondition *v9; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+24h] [ebp-8h] BYREF

  DoesItemMatchConditionWorker = 0;
  if ( *((_DWORD *)this + 11) && GetEvalStateEx(a2, (int)&v9) >= 0 && v9 )
  {
    *(_DWORD *)a4 = v9;
    return DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, CONDITION_TYPE *), struct ICondition *, unsigned int *))a2->lpVtbl->GetConditionType)(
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
