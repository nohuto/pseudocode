/*
 * XREFs of ?GetRuntimeClassName@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x102AC830
 * Callers:
 *     ?GetRuntimeClassName@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015CE70 (-GetRuntimeClassName@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVector`1<Windows.UI.StartScreen.JumpListItem>",
           0x4Du,
           string);
}
