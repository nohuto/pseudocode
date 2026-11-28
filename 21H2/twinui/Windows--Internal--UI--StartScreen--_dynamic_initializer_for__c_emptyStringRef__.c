/*
 * XREFs of Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__ @ 0x180004DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&stru_1805BCEE8, (PCWSTR)&word_1804A34A3[1], 1u, 0);
  return atexit((void (__cdecl *)())Windows::Internal::UI::StartScreen::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
