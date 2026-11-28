/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x10142E78
 * Callers:
 *     ??1AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@UAE@XZ @ 0x102CAC3A (--1AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager.c)
 *     ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJ$$QAV?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x102CC826 (-DoAsyncInvoke@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?release_operation_guard_reference@details@wil@@YGXPAVoperation_guard@2@@Z @ 0x101440EF (-release_operation_guard_reference@details@wil@@YGXPAVoperation_guard@2@@Z.c)
 */

void __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>>(
        PVOID *this)
{
  struct wil::operation_guard *v1; // [esp+0h] [ebp-10h]

  if ( *this )
    wil::details::release_operation_guard_reference(*this, v1);
}
