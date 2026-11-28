/*
 * XREFs of ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGKXZ @ 0x100AC220
 * Callers:
 *     ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W3AGKXZ @ 0x1015D0E0 (-Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W3AGKXZ.c)
 *     ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7AGKXZ @ 0x1015D0F0 (-Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokered::Release(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(this);
}
