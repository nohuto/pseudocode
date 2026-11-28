/*
 * XREFs of ?Destroy@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAXXZ @ 0x180018270
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180018220 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  CAppListTileElement::Class = 0LL;
}
