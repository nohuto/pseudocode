/*
 * XREFs of ?Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGKXZ @ 0x100ACE80
 * Callers:
 *     ?Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGKXZ @ 0x1015D100 (-Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::Release(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
