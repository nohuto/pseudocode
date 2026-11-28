/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10262256
 * Callers:
 *     ?Acquire@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10260F02 (-Acquire@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFe.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@PAUIFeedbackItem@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QAEJABV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@23@@Z @ 0x10260F88 (-Attach@-$PresentationReference@V-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@det.c)
 *     ?GetAt@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIFeedbackItem@Feedback@25@@Z @ 0x102612D0 (-GetAt@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeedba.c)
 *     ?MoveInto@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x102622EF (-MoveInto@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIF.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(
        _DWORD *this,
        _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 20))(
           *(_DWORD *)(*(_DWORD *)dword_104400D8 + 20),
           dword_104400D8,
           this[1],
           &_GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25,
           a2);
}
