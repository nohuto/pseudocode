/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHH@Z @ 0x10309CA2
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x1030CED0 (-Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x10123DF0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(HDPA *this, int cItemGrow)
{
  HDPA v3; // eax

  v3 = DPA_Create(cItemGrow);
  *this = v3;
  return v3 != 0;
}
