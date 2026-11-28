/*
 * XREFs of ?_lambda_invoker_stdcall_@_lambda_f8f6f282692bec30e13c1b3e72c245a3_@@CGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x102C8320
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJXZ @ 0x102CD7A7 (-Initialize@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExpe.c)
 */

BOOL __stdcall _lambda_f8f6f282692bec30e13c1b3e72c245a3_::_lambda_invoker_stdcall_(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  int v3; // esi
  signed int v4; // eax

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  v4 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(a2);
  if ( v4 >= 0 )
    return 1;
  SetLastError(v4);
  return v3;
}
