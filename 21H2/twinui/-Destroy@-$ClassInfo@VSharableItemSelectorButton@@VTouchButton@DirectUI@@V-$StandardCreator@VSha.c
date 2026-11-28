/*
 * XREFs of ?Destroy@?$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSharableItemSelectorButton@@@3@@DirectUI@@UEAAXXZ @ 0x18038B6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180018140 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  SharableItemSelectorButton::s_pClassInfo = 0LL;
}
