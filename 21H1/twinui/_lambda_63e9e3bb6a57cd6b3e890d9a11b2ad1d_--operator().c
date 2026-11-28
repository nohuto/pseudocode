/*
 * XREFs of _lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator() @ 0x102AB1C7
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___ @ 0x102AA018 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_6ae51834f377409abf97a79b2c908779___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___ @ 0x102AA064 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA064.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9d02268051ed6b55bccaa3fc4632d40a___lambda_63491a0fc399af43d7d2f228796ff21c___ @ 0x102AA211 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA211.c)
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0C17 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJump.c)
 */

unsigned int *__thiscall lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator()(unsigned int ***this)
{
  unsigned int v2; // ebx
  unsigned int *result; // eax

  v2 = 0;
  result = **this;
  if ( *result )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(&(*this[1])[v2]);
      (*this[1])[v2++] = 0;
      result = **this;
    }
    while ( v2 < *result );
  }
  *result = 0;
  return result;
}
