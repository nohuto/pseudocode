/*
 * XREFs of ?get_PreviousExecutionState@CActivatedEventArgsBase@@UAGJPAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x103D8E40
 * Callers:
 *     <none>
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __fastcall CActivatedEventArgsBase::get_PreviousExecutionState(
        int a1,
        int a2,
        CActivatedEventArgsBase *this,
        enum Windows::ApplicationModel::Activation::ApplicationExecutionState *a4)
{
  if ( !*((_BYTE *)this + 57) )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  *(_DWORD *)a4 = *((_DWORD *)this + 10);
  return 0;
}
