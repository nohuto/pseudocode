/*
 * XREFs of _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry_::_1_::dtor$0 @ 0x18022C8FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((void **)(a2 + 64));
}
