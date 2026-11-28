/*
 * XREFs of ?QueryInterface@CMiracastBannerResizeEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMiracastBannerResizeEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}
