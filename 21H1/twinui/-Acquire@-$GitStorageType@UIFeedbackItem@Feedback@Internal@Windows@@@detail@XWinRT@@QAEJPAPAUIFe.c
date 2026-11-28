/*
 * XREFs of ?Acquire@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10260F02
 * Callers:
 *     ?GetMany@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIFeedbackItem@Feedback@25@PAI@Z @ 0x102617A0 (-GetMany@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeed.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10262256 (-Localize@ReferencedGitCookie@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::Acquire(
        _BYTE *this,
        _DWORD *a2)
{
  int v2; // edi
  int v3; // ecx

  v2 = 0;
  if ( this[4] )
    return XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(a2);
  *a2 = *(_DWORD *)this;
  v3 = *(_DWORD *)this;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v2;
}
