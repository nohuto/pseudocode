/*
 * XREFs of ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0C17
 * Callers:
 *     ?GetAt@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x100B0B30 (-GetAt@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpListI.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_945f8bf50afb6aab23ac05aa5a75f0e5___lambda_3d0623a32998798c497e199340b47f0b___ @ 0x102AA124 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA124.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_98ee8bfc53740eb8b2d959560de94ad2___lambda_a90e7b181ecf320a27c8bc419b55e79d___ @ 0x102AA18F (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA18F.c)
 *     ??1?$AbiReference@PAUIJumpListItem@StartScreen@UI@Windows@@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@@detail@XWinRT@@QAE@XZ @ 0x102AAE82 (--1-$AbiReference@PAUIJumpListItem@StartScreen@UI@Windows@@V-$GitStorageType@UIJumpListItem@Star.c)
 *     ??1?$AutoValue@PAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@@XWinRT@@QAE@XZ @ 0x102AAEBC (--1-$AutoValue@PAUIJumpListItem@StartScreen@UI@Windows@@U-$DefaultLifetimeTraits@PAVJumpListItem.c)
 *     _lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator() @ 0x102AB1C7 (_lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_--operator().c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QAEJABV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@23@@Z @ 0x102AB5B3 (-Attach@-$PresentationReference@V-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail.c)
 *     ?GetMany@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIJumpListItem@StartScreen@UI@5@PAI@Z @ 0x102AC350 (-GetMany@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpLis.c)
 *     ?IndexOfInternal@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPAUIJumpListItem@StartScreen@UI@5@PAIPAE@Z @ 0x102ACD32 (-IndexOfInternal@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(_DWORD *this)
{
  int result; // eax

  if ( *this )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 8))(*(_DWORD *)(*(_DWORD *)*this + 8), *this);
    *this = 0;
  }
  return result;
}
