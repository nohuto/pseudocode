/*
 * XREFs of ??0?$RuntimeClass@U?$IIterator@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x10260690
 * Callers:
 *     ??0?$SimpleVectorIterator@PAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@QAE@PAV?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@1234@Upermission@01234@@Z @ 0x1026086C (--0-$SimpleVectorIterator@PAVFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PAVFeedbackItem@F.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  *this = &Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>::`vftable';
  *this = &Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 2));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[7] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
