/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x1030AE09
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x1030F168 (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     _GetEvalStateEx@12 @ 0x103128CD (_GetEvalStateEx@12.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 */

int __thiscall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  CConditionEvaluator *v1; // eax
  int EvalState; // esi
  int i; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  BOOL v6; // esi
  INT_PTR v8; // [esp-4h] [ebp-4Ch]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-44h]
  struct ICondition v10; // [esp+10h] [ebp-38h] BYREF
  int v11; // [esp+14h] [ebp-34h] BYREF
  int v12; // [esp+18h] [ebp-30h] BYREF
  CConditionEvaluator *v13; // [esp+1Ch] [ebp-2Ch]
  struct _tagpropertykey pvar; // [esp+20h] [ebp-28h] BYREF

  v1 = this;
  EvalState = 0;
  v13 = this;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_DWORD *)v1 + 13);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 || EvalState < 0 )
      break;
    LODWORD(v8) = i;
    g_pfn_DPA_GetPtr(v4, v8);
    EvalState = GetEvalStateEx(&v11);
    if ( EvalState >= 0 && !v11 )
    {
      EvalState = SHGetComparisonInfo(&v10, &pvar, (enum tagCONDITION_OPERATION *)HIDWORD(v8), v9);
      if ( EvalState >= 0 )
      {
        v6 = LOWORD(pvar.fmtid.Data1) <= 1u;
        if ( v10.lpVtbl == (struct IConditionVtbl *)2 || v10.lpVtbl == (struct IConditionVtbl *)10 )
          v6 = LOWORD(pvar.fmtid.Data1) > 1u;
        if ( (int)GetEvalStateEx(&v12) >= 0 && v12 == 1 )
          v6 = !v6;
        EvalState = SetEvalStateEx(!v6 + 1);
        PropVariantClear((PROPVARIANT *)&pvar);
      }
    }
    v1 = v13;
  }
  return EvalState;
}
