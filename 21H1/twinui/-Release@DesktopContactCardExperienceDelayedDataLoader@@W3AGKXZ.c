/*
 * XREFs of ?Release@DesktopContactCardExperienceDelayedDataLoader@@W3AGKXZ @ 0x10158E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DesktopContactCardExperienceDelayedDataLoader::Release(int a1)
{
  return wil::details::EventInvocationContext<1>::Release(a1 - 4);
}
