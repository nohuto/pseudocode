/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_98ee8bfc53740eb8b2d959560de94ad2___lambda_a90e7b181ecf320a27c8bc419b55e79d___ @ 0x102AA18F
 * Callers:
 *     ?get_Current@?$SimpleVectorIterator@PAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x102ADFE0 (-get_Current@-$SimpleVectorIterator@PAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PAVJumpLis.c)
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0C17 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJump.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_98ee8bfc53740eb8b2d959560de94ad2___lambda_a90e7b181ecf320a27c8bc419b55e79d___(
        int *this,
        int a2,
        _DWORD **a3,
        _DWORD ***a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v7; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)(*a3)[8] + 24);
    v7 = v6(v6, (*a3)[8], (*a3)[9], *a3[1]);
    v5 = v7;
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError(v7, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(**a4);
        ***a4 = 0;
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
