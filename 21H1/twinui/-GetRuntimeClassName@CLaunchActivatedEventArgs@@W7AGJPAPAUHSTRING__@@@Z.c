/*
 * XREFs of ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10155B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLaunchActivatedEventArgs::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CLaunchActivatedEventArgs::GetRuntimeClassName((CLaunchActivatedEventArgs *)(a1 - 8), a2);
}
