/*
 * XREFs of ?v_WantsEvent@CAnyAlias@@MAEHJ@Z @ 0x69944300
 * Callers:
 *     ?Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z @ 0x69977189 (-Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAnyAlias::v_WantsEvent(CAnyAlias *this, int a2)
{
  return a2 & 0x23FFF;
}
