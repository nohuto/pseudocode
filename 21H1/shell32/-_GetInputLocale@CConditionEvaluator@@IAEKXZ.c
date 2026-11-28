/*
 * XREFs of ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x69A6198F
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27 (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CConditionEvaluator::_GetInputLocale(CConditionEvaluator *this)
{
  unsigned int result; // eax

  result = *((_DWORD *)this + 15);
  if ( !result )
  {
    result = (unsigned __int16)GetKeyboardLayout(0);
    *((_DWORD *)this + 15) = (unsigned __int16)result;
  }
  return result;
}
