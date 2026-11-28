/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103103D8
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x1030F168 (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

int __thiscall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v5; // esi
  enum tagCONDITION_OPERATION *v7; // [esp+0h] [ebp-48h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-44h]
  struct _tagpropertykey pvar; // [esp+10h] [ebp-38h] BYREF
  struct ICondition v10; // [esp+24h] [ebp-24h] BYREF
  enum TRIBIT *v11; // [esp+28h] [ebp-20h]
  CConditionEvaluator *v12; // [esp+2Ch] [ebp-1Ch]
  _DWORD v13[5]; // [esp+30h] [ebp-18h] BYREF

  v12 = this;
  v11 = a4;
  if ( a5 )
    *a5 = 0;
  v5 = SHGetComparisonInfo(v13, a2, &v10, &pvar, v7, v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(CConditionEvaluator *, struct _tagpropertykey *, _DWORD *, struct IConditionVtbl *, struct ICondition *, int, enum TRIBIT *, int *))(*(_DWORD *)v12 + 8))(
           v12,
           &pvar,
           v13,
           v10.lpVtbl,
           a2,
           a3,
           v11,
           a5);
    PropVariantClear((PROPVARIANT *)&pvar);
  }
  return v5;
}
