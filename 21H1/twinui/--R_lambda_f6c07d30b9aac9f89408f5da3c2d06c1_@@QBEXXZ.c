/*
 * XREFs of ??R_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@QBEXXZ @ 0x102CB647
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x102CEEF0 (-Run@-$CTaskWrapper@V_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YGJPAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@PAVAgileRef@01@@Z @ 0x102C8500 (--$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YG.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YGJPAPAVModalExperienceEventArgs@@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QAI@Z @ 0x102C922C (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienc.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CEC10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationR.c)
 */

IUnknown *__thiscall _lambda_f6c07d30b9aac9f89408f5da3c2d06c1_::operator()(_DWORD **this)
{
  IUnknown *v2; // esi
  int *v3; // eax
  IUnknown *result; // eax
  int *v5; // [esp+4h] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+8h] [ebp-4h] BYREF

  pUnk = 0;
  *this[2] = Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
               (ModalExperienceEventArgs **)&pUnk,
               (_DWORD *)**this,
               (int *)(*this)[1],
               (int *)(*this)[2]);
  if ( (int)*this[2] >= 0 )
  {
    v2 = pUnk;
    v5 = this[1];
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v5);
    *this[2] = Microsoft::WRL::AsAgile<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs>(
                 v2,
                 (IAgileReference **)v3);
  }
  result = pUnk;
  if ( pUnk )
  {
    pUnk = 0;
    return (IUnknown *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release(result);
  }
  return result;
}
