/*
 * XREFs of ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAKXZ @ 0x1800EA830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::Release(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(a1 - 8);
}
