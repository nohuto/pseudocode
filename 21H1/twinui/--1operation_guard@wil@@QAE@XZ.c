/*
 * XREFs of ??1operation_guard@wil@@QAE@XZ @ 0x10142EB5
 * Callers:
 *     ??1?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x102CA88F (--1-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Sh.c)
 * Callees:
 *     ?acquire@operation_guard@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10144026 (-acquire@operation_guard@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVopera.c)
 *     ?close_and_wait@operation_guard@wil@@QAEXXZ @ 0x1014405E (-close_and_wait@operation_guard@wil@@QAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@SGXPAVoperation_guard@3@@Z @ 0x101440B0 (-close_reset@-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-release_operation_guard_re.c)
 */

void __thiscall wil::operation_guard::~operation_guard(wil::operation_guard *this)
{
  PVOID Address; // [esp+4h] [ebp-4h] BYREF

  wil::operation_guard::acquire(this, (int)&Address);
  if ( Address )
  {
    wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>::close_reset(Address);
    wil::operation_guard::close_and_wait(this);
  }
}
