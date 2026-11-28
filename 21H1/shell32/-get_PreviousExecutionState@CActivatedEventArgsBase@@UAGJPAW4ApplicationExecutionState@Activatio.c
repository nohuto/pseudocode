/*
 * XREFs of ?get_PreviousExecutionState@CActivatedEventArgsBase@@UAGJPAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x69CF0880
 * Callers:
 *     <none>
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CActivatedEventArgsBase::get_PreviousExecutionState(
        void *ecx0,
        CActivatedEventArgsBase *this,
        enum Windows::ApplicationModel::Activation::ApplicationExecutionState *a3)
{
  if ( !*((_BYTE *)this + 57) )
    MicrosoftTelemetryAssertTriggeredNoArgs(ecx0);
  *(_DWORD *)a3 = *((_DWORD *)this + 10);
  return 0;
}
