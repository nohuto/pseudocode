/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A611B6
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

int __thiscall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v5; // esi
  enum tagCONDITION_OPERATION *v7; // [esp+0h] [ebp-40h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-3Ch]
  unsigned int v10[5]; // [esp+14h] [ebp-2Ch] BYREF
  struct _tagpropertykey pvar; // [esp+28h] [ebp-18h] BYREF

  if ( a5 )
    *a5 = 0;
  v5 = SHGetComparisonInfo(v10, a2, (struct ICondition *)&pvar.pid, &pvar, v7, v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(CConditionEvaluator *, struct _tagpropertykey *, unsigned int *, DWORD, struct ICondition *, int, enum TRIBIT *, int *))(*(_DWORD *)this + 8))(
           this,
           &pvar,
           v10,
           pvar.pid,
           a2,
           a3,
           a4,
           a5);
    PropVariantClear((PROPVARIANT *)&pvar);
  }
  return v5;
}
