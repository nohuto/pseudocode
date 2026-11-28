/*
 * XREFs of ?IndexOfInternal@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPAUIJumpListItem@StartScreen@UI@5@PAIPAE@Z @ 0x102ACD32
 * Callers:
 *     ?IndexOf@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAUIJumpListItem@StartScreen@UI@5@PAIPAE@Z @ 0x102ACB90 (-IndexOf@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpLis.c)
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0C17 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJump.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Feedback@Internal@Windows@@0PA_N@Z @ 0x1025FF14 (--$-RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Fee.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QAEJABV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@23@@Z @ 0x102AB5B3 (-Attach@-$PresentationReference@V-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::IndexOfInternal(
        int *a1,
        unsigned int a2,
        _DWORD **a3,
        _DWORD *a4,
        _BYTE *a5)
{
  int v5; // esi
  int v6; // edi
  _DWORD **v9; // [esp+10h] [ebp-14h] BYREF
  bool v10; // [esp+17h] [ebp-Dh] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v5 = 0;
  v10 = 0;
  v6 = 0;
  if ( a2 )
  {
    while ( v5 >= 0 )
    {
      v9 = 0;
      v11 = 0;
      v5 = XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::UI::StartScreen::IJumpListItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::Attach(
             &v9,
             a1);
      v11 = 1;
      if ( v5 >= 0 )
      {
        v5 = XWinRT::InterfaceEquals::operator()<Windows::Internal::Feedback::IFeedbackItem>(a3, v9, &v10);
        if ( v5 >= 0 && v10 )
        {
          *a5 = 1;
          *a4 = v6;
          v11 = 2;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(&v9);
          return v5;
        }
      }
      v11 = 3;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(&v9);
      v11 = -1;
      a1 += 2;
      if ( ++v6 >= a2 )
        return v5;
    }
  }
  return v5;
}
