/*
 * XREFs of ?SetIsAnd@CTaskConditionCombiner@@UAGXH@Z @ 0x69971670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CTaskConditionCombiner::SetIsAnd(CTaskConditionCombiner *this, int a2)
{
  *((_DWORD *)this + 1) = a2;
}
