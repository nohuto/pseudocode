/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_94401f11773dbbd9ac86973c2b2b29f8___lambda_68b19d4582522e6eec6929263a7c9f68___ @ 0x102AA0C4
 * Callers:
 *     ?First@?$SimpleVectorView@PAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IIterator@PAVJumpListItem@StartScreen@UI@Windows@@@345@@Z @ 0x102ABEC0 (-First@-$SimpleVectorView@PAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PAVJumpListItem@Star.c)
 * Callees:
 *     _lambda_b556e0fbf886a3a3adc4b37430790927_::operator() @ 0x1015398D (_lambda_b556e0fbf886a3a3adc4b37430790927_--operator().c)
 *     _lambda_94401f11773dbbd9ac86973c2b2b29f8_::operator() @ 0x102AB237 (_lambda_94401f11773dbbd9ac86973c2b2b29f8_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_94401f11773dbbd9ac86973c2b2b29f8___lambda_68b19d4582522e6eec6929263a7c9f68___(
        int *this,
        int a2,
        int a3,
        int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_94401f11773dbbd9ac86973c2b2b29f8_::operator()(a3);
    v5 = v6;
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError(v6, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        lambda_b556e0fbf886a3a3adc4b37430790927_::operator()(a4);
      }
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v5, 0);
  }
  return v5;
}
