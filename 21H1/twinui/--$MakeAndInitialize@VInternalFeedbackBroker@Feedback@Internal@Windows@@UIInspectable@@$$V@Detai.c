/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x102605D6
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x10260F50 (-ActivateInstance@-$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x1013D707 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1013DAA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@F.c)
 *     ??0InternalFeedbackBroker@Feedback@Internal@Windows@@QAE@XZ @ 0x10260976 (--0InternalFeedbackBroker@Feedback@Internal@Windows@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackBroker,IInspectable,>(
        _DWORD *this)
{
  Windows::Internal::Feedback::InternalFeedbackBroker *v2; // eax
  int v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (Windows::Internal::Feedback::InternalFeedbackBroker *)operator new(0x2Cu);
  if ( !v2 )
    return -2147024882;
  v4 = Windows::Internal::Feedback::InternalFeedbackBroker::InternalFeedbackBroker(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>>(
         v4,
         &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Release(v4);
  return v3;
}
