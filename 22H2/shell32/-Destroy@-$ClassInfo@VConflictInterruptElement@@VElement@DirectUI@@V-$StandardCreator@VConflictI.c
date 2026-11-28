/*
 * XREFs of ?Destroy@?$ClassInfo@VConflictInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConflictInterruptElement@@@3@@DirectUI@@UEAAXXZ @ 0x180324C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800FB4C0 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<ConflictInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConflictInterruptElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ConflictInterruptElement::s_pClassInfo = 0LL;
}
