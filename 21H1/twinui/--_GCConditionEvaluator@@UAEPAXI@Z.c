/*
 * XREFs of ??_GCConditionEvaluator@@UAEPAXI@Z @ 0x10308BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4 (--1CConditionEvaluator@@UAE@XZ.c)
 */

CConditionEvaluator *__thiscall CConditionEvaluator::`scalar deleting destructor'(CConditionEvaluator *this, char a2)
{
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
