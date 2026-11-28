/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9d02268051ed6b55bccaa3fc4632d40a___lambda_63491a0fc399af43d7d2f228796ff21c___ @ 0x102AA211
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIJumpListItem@StartScreen@UI@5@PAI@Z @ 0x102AC2E0 (-GetMany@-$SimpleVectorView@PAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PAVJumpListItem@St.c)
 * Callees:
 *     _lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator() @ 0x10153860 (_lambda_24ee252d8b0daef6b8e6e5390cad3a21_--operator().c)
 *     _lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator() @ 0x102AB1C7 (_lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9d02268051ed6b55bccaa3fc4632d40a___lambda_63491a0fc399af43d7d2f228796ff21c___(
        int *this,
        int a2,
        _DWORD **a3,
        int a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator()(a3);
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
        lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator()(a4);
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
