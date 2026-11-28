/*
 * XREFs of _dynamic_initializer_for__NumberFormattingClassId__ @ 0x1009BA40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__NumberFormattingClassId__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock.SpinCount,
    L"Windows.Globalization.NumberFormatting.DecimalFormatter",
    0x38u,
    0x37u);
  return atexit(dynamic_atexit_destructor_for__NumberFormattingClassId__);
}
