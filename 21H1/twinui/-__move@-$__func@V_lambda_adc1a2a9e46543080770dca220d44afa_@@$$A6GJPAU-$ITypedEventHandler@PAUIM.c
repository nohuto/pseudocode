/*
 * XREFs of ?__move@?$__func@V_lambda_adc1a2a9e46543080770dca220d44afa_@@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@__function@wistd@@UAEXPAV?$__base@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@23@@Z @ 0x102D6100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_adc1a2a9e46543080770dca220d44afa_,long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::__move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx

  result = a2;
  v3 = this + 1;
  *a2 = &wistd::__function::__func<_lambda_adc1a2a9e46543080770dca220d44afa_,long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::`vftable';
  a2[1] = 0;
  if ( a2 + 1 != v3 )
  {
    result = (_DWORD *)*v3;
    a2[1] = *v3;
    *v3 = 0;
  }
  v4 = v3 + 1;
  a2[2] = 0;
  if ( a2 + 2 != v4 )
  {
    result = (_DWORD *)*v4;
    a2[2] = *v4;
    *v4 = 0;
  }
  return result;
}
