/*
 * XREFs of ?acquire@operation_guard@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10144026
 * Callers:
 *     ??1operation_guard@wil@@QAE@XZ @ 0x10142EB5 (--1operation_guard@wil@@QAE@XZ.c)
 *     ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJ$$QAV?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x102CC826 (-DoAsyncInvoke@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalE.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 **__thiscall wil::operation_guard::acquire(
        volatile signed __int32 *Address,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **result; // eax

  _InterlockedIncrement(Address + 1);
  if ( *((_BYTE *)Address + 8) )
  {
    if ( !_InterlockedExchangeAdd(Address + 1, 0xFFFFFFFF) )
    {
      *Address = 1;
      WakeByAddressAll((PVOID)Address);
    }
    result = a2;
    *a2 = 0;
  }
  else
  {
    result = a2;
    *a2 = Address;
  }
  return result;
}
