/*
 * XREFs of ?GetRuntimeClassName@CImmersiveWindowFactory@@UAGJPAPAUHSTRING__@@@Z @ 0x103D84B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImmersiveWindowFactory::GetRuntimeClassName(CImmersiveWindowFactory *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.UI.Core.ImmersiveCoreWindowFactory", 0x2Au, string);
}
