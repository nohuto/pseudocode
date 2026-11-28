/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x69A5D7CB
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A80F89 (-DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     _GetEvalStateEx@12 @ 0x69A64951 (_GetEvalStateEx@12.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
 */

int __thiscall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  CConditionEvaluator *v1; // eax
  int EvalState; // esi
  int i; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  PVOID Ptr; // ebx
  BOOL v7; // esi
  INT_PTR v9; // [esp-4h] [ebp-4Ch]
  struct tagPROPVARIANT *v10; // [esp+4h] [ebp-44h]
  int v11; // [esp+10h] [ebp-38h] BYREF
  int v12; // [esp+14h] [ebp-34h] BYREF
  CConditionEvaluator *v13; // [esp+18h] [ebp-30h]
  struct ICondition v14; // [esp+1Ch] [ebp-2Ch] BYREF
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
    LODWORD(v9) = i;
    Ptr = g_pfn_DPA_GetPtr(v4, v9);
    EvalState = GetEvalStateEx(Ptr, (int)&v11);
    if ( EvalState >= 0 && !v11 )
    {
      EvalState = SHGetComparisonInfo(
                    &pvar.pid,
                    (_DWORD **)Ptr,
                    &v14,
                    &pvar,
                    (enum tagCONDITION_OPERATION *)HIDWORD(v9),
                    v10);
      if ( EvalState >= 0 )
      {
        v7 = LOWORD(pvar.fmtid.Data1) <= 1u;
        if ( v14.lpVtbl == (struct IConditionVtbl *)2 || v14.lpVtbl == (struct IConditionVtbl *)10 )
          v7 = LOWORD(pvar.fmtid.Data1) > 1u;
        if ( GetEvalStateEx(Ptr, (int)&v12) >= 0 && v12 == 1 )
          v7 = !v7;
        EvalState = SetEvalStateEx(Ptr, (unsigned int)L"ES", !v7 + 1);
        PropVariantClear((PROPVARIANT *)&pvar);
      }
    }
    v1 = v13;
  }
  return EvalState;
}
