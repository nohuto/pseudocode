/*
 * XREFs of ?Release@?$EventInvocationContext@$00@details@wil@@UAGKXZ @ 0x10217B80
 * Callers:
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@W3AGKXZ @ 0x10158E10 (-Release@DesktopContactCardExperienceDelayedDataLoader@@W3AGKXZ.c)
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@W7AGKXZ @ 0x10158E20 (-Release@DesktopContactCardExperienceDelayedDataLoader@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall wil::details::EventInvocationContext<1>::Release(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release(a1);
}
