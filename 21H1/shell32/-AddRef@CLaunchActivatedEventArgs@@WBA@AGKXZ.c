/*
 * XREFs of ?AddRef@CLaunchActivatedEventArgs@@WBA@AGKXZ @ 0x699B55A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CLaunchActivatedEventArgs::AddRef(int a1)
{
  return CLaunchActivatedEventArgs::AddRef((CLaunchActivatedEventArgs *)(a1 - 16));
}
