/*
 * XREFs of ?Destroy@?$ClassInfo@VConfirmationInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConfirmationInterruptElement@@@3@@DirectUI@@UEAAXXZ @ 0x180324C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800FB4C0 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<ConfirmationInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConfirmationInterruptElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ConfirmationInterruptElement::s_pClassInfo = 0LL;
}
