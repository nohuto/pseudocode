/*
 * XREFs of ?get_Kind@CActivatedEventArgsBase@@UAGJPAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x69CF0850
 * Callers:
 *     <none>
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CActivatedEventArgsBase::get_Kind(
        void *ecx0,
        CActivatedEventArgsBase *this,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  if ( !*((_BYTE *)this + 57) )
    MicrosoftTelemetryAssertTriggeredNoArgs(ecx0);
  *(_DWORD *)a3 = *((_DWORD *)this + 9);
  return 0;
}
