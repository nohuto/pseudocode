/*
 * XREFs of ?close_and_wait@operation_guard@wil@@QAEXXZ @ 0x1014405E
 * Callers:
 *     ??1operation_guard@wil@@QAE@XZ @ 0x10142EB5 (--1operation_guard@wil@@QAE@XZ.c)
 *     ??1?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x102CA88F (--1-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Sh.c)
 * Callees:
 *     ?WaitForSignal@?$slim_event_t@$00@wil@@AAE_NK@Z @ 0x10143DAD (-WaitForSignal@-$slim_event_t@$00@wil@@AAE_NK@Z.c)
 */

void __thiscall wil::operation_guard::close_and_wait(wil::operation_guard *this)
{
  *((_BYTE *)this + 8) = 1;
  if ( _InterlockedDecrement((volatile signed __int32 *)this + 1) > 0 )
  {
    while ( !*(_DWORD *)this && wil::slim_event_t<1>::WaitForSignal(this, (int)this) )
      ;
  }
}
