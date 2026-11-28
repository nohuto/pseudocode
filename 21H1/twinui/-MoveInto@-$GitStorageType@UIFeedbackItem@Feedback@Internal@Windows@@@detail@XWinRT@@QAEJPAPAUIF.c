/*
 * XREFs of ?MoveInto@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x102622EF
 * Callers:
 *     ?GetMany@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIFeedbackItem@Feedback@25@PAI@Z @ 0x102617A0 (-GetMany@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeed.c)
 * Callees:
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10262256 (-Localize@ReferencedGitCookie@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::MoveInto(
        _BYTE *this,
        _DWORD *a2)
{
  int v3; // edi
  bool v4; // zf
  _DWORD *v5; // ecx

  v3 = 0;
  v4 = this[4] == 0;
  v5 = *(_DWORD **)this;
  if ( v4 )
  {
    *a2 = v5;
    *(_DWORD *)this = 0;
  }
  else
  {
    v3 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(
           v5,
           a2);
    if ( v3 >= 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(*(_DWORD *)this);
      *(_DWORD *)this = 0;
      this[4] = 0;
    }
  }
  return v3;
}
