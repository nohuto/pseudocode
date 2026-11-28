/*
 * XREFs of ?GetMany@?$SimpleVectorView@PAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIJumpListItem@StartScreen@UI@5@PAI@Z @ 0x102AC2E0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9d02268051ed6b55bccaa3fc4632d40a___lambda_63491a0fc399af43d7d2f228796ff21c___ @ 0x102AA211 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA211.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,XWinRT::IntVersionTag,1>::GetMany(
        _DWORD *a1,
        char a2,
        unsigned int a3,
        int a4,
        _DWORD *a5)
{
  unsigned int i; // ecx
  _DWORD *v7[5]; // [esp+0h] [ebp-1Ch] BYREF
  _DWORD v8[2]; // [esp+14h] [ebp-8h] BYREF

  for ( i = 0; i < a3; ++i )
    *(_DWORD *)(a4 + 4 * i) = 0;
  v7[0] = a1;
  *a5 = 0;
  v8[0] = &a5;
  v8[1] = &a4;
  v7[1] = &a2;
  v7[2] = &a3;
  v7[3] = &a4;
  v7[4] = &a5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_9d02268051ed6b55bccaa3fc4632d40a___lambda_63491a0fc399af43d7d2f228796ff21c___(
           a1 + 10,
           a1[9],
           v7,
           (int)v8);
}
