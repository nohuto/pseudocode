/*
 * XREFs of ?Destroy@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ @ 0x1030A291
 * Callers:
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4 (--1CConditionEvaluator@@UAE@XZ.c)
 * Callees:
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 */

BOOL __thiscall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, DPA_ReleaseCB<IFilterCondition>, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
