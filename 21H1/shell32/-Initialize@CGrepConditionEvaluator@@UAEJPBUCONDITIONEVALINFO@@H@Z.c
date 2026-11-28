/*
 * XREFs of ?Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E920
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E730 (-Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 */

HRESULT __thiscall CGrepConditionEvaluator::Initialize(IUnknown **this, const struct CONDITIONEVALINFO *a2, int a3)
{
  HRESULT v4; // ebx

  v4 = CConditionEvaluator::Initialize((CConditionEvaluator *)this, a2, a3);
  if ( v4 >= 0 )
  {
    IUnknown_Set(this + 31, *((IUnknown **)a2 + 6));
    this[32] = (IUnknown *)*((_DWORD *)a2 + 7);
    this[33] = (IUnknown *)*((_DWORD *)a2 + 8);
    this[35] = (IUnknown *)*((_DWORD *)a2 + 10);
  }
  return v4;
}
