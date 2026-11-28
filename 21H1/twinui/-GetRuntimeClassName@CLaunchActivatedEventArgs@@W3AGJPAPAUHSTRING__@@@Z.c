/*
 * XREFs of ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10155B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLaunchActivatedEventArgs::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CLaunchActivatedEventArgs::GetRuntimeClassName((CLaunchActivatedEventArgs *)(a1 - 4), a2);
}
