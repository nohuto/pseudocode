/*
 * XREFs of ??0InternalFeedbackItem@Feedback@Internal@Windows@@QAE@XZ @ 0x102609A7
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAAPAGAAPAGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackItem@Feedback@Internal@Windows@@AAPAG11AAPBG@Z @ 0x1026061F (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10260811 (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIFeedbackItem@Feedback@Internal@Windo.c)
 */

Windows::Internal::Feedback::InternalFeedbackItem *__thiscall Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem(
        Windows::Internal::Feedback::InternalFeedbackItem *this)
{
  Windows::Internal::Feedback::InternalFeedbackItem *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable';
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
