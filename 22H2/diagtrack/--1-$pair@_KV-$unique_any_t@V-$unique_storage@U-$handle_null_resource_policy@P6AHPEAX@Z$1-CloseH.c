/*
 * XREFs of ??1?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x180180234
 * Callers:
 *     _Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled_::_1_::dtor$1 @ 0x1802B3664 (_Microsoft--Diagnostics--PrivacyEvents--IsPersonalizationEnabled_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor$1 @ 0x1802BE278 (_Microsoft--Diagnostics--PrivacyEvents--OnUserLogon_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser_::_1_::dtor$0 @ 0x1802D435D (_Microsoft--Diagnostics--PrivacyEvents--UpdatePersonalizationPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 8));
}
