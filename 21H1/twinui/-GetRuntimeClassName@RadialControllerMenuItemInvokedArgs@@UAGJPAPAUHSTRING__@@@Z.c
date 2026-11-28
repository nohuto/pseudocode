/*
 * XREFs of ?GetRuntimeClassName@RadialControllerMenuItemInvokedArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1029ADB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RadialControllerMenuItemInvokedArgs::GetRuntimeClassName(
        RadialControllerMenuItemInvokedArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.RadialControllerMenuItemInvokedArgs", 0x3Au, string);
}
