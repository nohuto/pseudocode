/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180071FC0
 * Callers:
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$1 @ 0x180231A2C (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf_::_1_::dtor$1 @ 0x180238B7A (_SystemSettings--Personalization--CLockScreenPreview--_OnLockScreenChangedWnf_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$4 @ 0x18023A136 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$5 @ 0x18023A148 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
