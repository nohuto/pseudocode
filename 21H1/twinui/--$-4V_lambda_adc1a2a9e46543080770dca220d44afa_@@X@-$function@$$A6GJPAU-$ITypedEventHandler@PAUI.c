/*
 * XREFs of ??$?4V_lambda_adc1a2a9e46543080770dca220d44afa_@@X@?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@QAEAAV01@$$QAV_lambda_adc1a2a9e46543080770dca220d44afa_@@@Z @ 0x102C8398
 * Callers:
 *     ??$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAEJABQAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@ABQAUIModalExperienceEventArgs@3456@@Z @ 0x102C8A37 (--$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIM.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall wistd::function<long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::operator=<_lambda_adc1a2a9e46543080770dca220d44afa_,void>(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ebx
  _DWORD *v4; // edx

  v3 = this[16];
  this[16] = 0;
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 12))(v3);
  this[2] = &wistd::__function::__func<_lambda_adc1a2a9e46543080770dca220d44afa_,long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::`vftable';
  this[3] = 0;
  if ( this + 3 != a2 )
  {
    this[3] = *a2;
    *a2 = 0;
  }
  v4 = a2 + 1;
  this[4] = 0;
  if ( this + 4 != a2 + 1 )
  {
    this[4] = *v4;
    *v4 = 0;
  }
  this[16] = this + 2;
  return this;
}
