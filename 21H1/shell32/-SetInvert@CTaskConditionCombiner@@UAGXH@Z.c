/*
 * XREFs of ?SetInvert@CTaskConditionCombiner@@UAGXH@Z @ 0x69971650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CTaskConditionCombiner::SetInvert(CTaskConditionCombiner *this, int a2)
{
  *((_DWORD *)this - 1) = a2;
}
