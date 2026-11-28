/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YGJPAPAVModalExperienceEventArgs@@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QAI@Z @ 0x102C922C
 * Callers:
 *     ??R_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@QBEXXZ @ 0x102CB647 (--R_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@QBEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ModalExperienceEventArgs@@QAE@XZ @ 0x102CA697 (--0ModalExperienceEventArgs@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CEC10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationR.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **a1,
        _DWORD *a2,
        int *a3,
        int *a4)
{
  int v4; // ebx
  ModalExperienceEventArgs *v5; // eax
  ModalExperienceEventArgs *v6; // edi
  int v7; // esi
  int v8; // edx

  v4 = 0;
  *a1 = 0;
  v5 = (ModalExperienceEventArgs *)operator new(0x38u);
  if ( !v5 )
    return -2147024882;
  v6 = ModalExperienceEventArgs::ModalExperienceEventArgs(v5);
  v7 = *a4;
  v8 = *a3;
  *((_DWORD *)v6 + 10) = *a2;
  *((_DWORD *)v6 + 11) = a2[1];
  *((_DWORD *)v6 + 12) = v8;
  *((_DWORD *)v6 + 8) = v7;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v6);
  *a1 = v6;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release(v6);
  return v4;
}
