/*
 * XREFs of Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__ @ 0x1009B950
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&GameDVR_OutputDebug::s_csLock.SpinCount,
    &pszDefault,
    1u,
    0);
  return atexit(Windows::Internal::UI::StartScreen::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
