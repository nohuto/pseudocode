/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF046
 * Callers:
 *     ?RaiseUiaPropertyChangedEvents@@YGXPAVElement@DirectUI@@PBUUiaChangedProperty@@I@Z @ 0x102AFD57 (-RaiseUiaPropertyChangedEvents@@YGXPAVElement@DirectUI@@PBUUiaChangedProperty@@I@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z @ 0x102B0140 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B8280 (-OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z @ 0x103C13D9 (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z.c)
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAVInvokeHelper@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF073 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAV.c)
 */

int __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(int a1, int a2)
{
  int result; // eax
  struct DirectUI::InvokeHelper *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  result = DirectUI::InvokeManager::GetInvokeHelper(&v4);
  if ( result >= 0 )
    return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(a2);
  return result;
}
