/*
 * XREFs of ?AddRef@CLaunchActivatedEventArgs@@WM@AGKXZ @ 0x699B5630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CLaunchActivatedEventArgs::AddRef(int a1)
{
  return CLaunchActivatedEventArgs::AddRef((CLaunchActivatedEventArgs *)(a1 - 12));
}
