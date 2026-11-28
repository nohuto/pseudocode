/*
 * XREFs of ?get_Kind@CActivatedEventArgsBase@@UAGJPAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x103D8E10
 * Callers:
 *     <none>
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __fastcall CActivatedEventArgsBase::get_Kind(
        int a1,
        int a2,
        CActivatedEventArgsBase *this,
        enum Windows::ApplicationModel::Activation::ActivationKind *a4)
{
  if ( !*((_BYTE *)this + 57) )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  *(_DWORD *)a4 = *((_DWORD *)this + 9);
  return 0;
}
