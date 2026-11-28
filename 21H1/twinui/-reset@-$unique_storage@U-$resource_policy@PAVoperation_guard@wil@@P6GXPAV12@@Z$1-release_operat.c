/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@QAEXPAVoperation_guard@3@@Z @ 0x10144131
 * Callers:
 *     ??1AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@UAE@XZ @ 0x102CAC3A (--1AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@SGXPAVoperation_guard@3@@Z @ 0x101440B0 (-close_reset@-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-release_operation_guard_re.c)
 */

void *__thiscall wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>::reset(
        void **this,
        void *a2)
{
  void *v3; // ecx
  void *result; // eax

  v3 = *this;
  if ( v3 )
    wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>::close_reset(v3);
  result = a2;
  *this = a2;
  return result;
}
