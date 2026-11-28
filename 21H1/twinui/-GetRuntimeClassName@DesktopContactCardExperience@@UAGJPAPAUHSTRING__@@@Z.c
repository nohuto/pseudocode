/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperience@@UAGJPAPAUHSTRING__@@@Z @ 0x10217970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall DesktopContactCardExperience::GetRuntimeClassName(
        DesktopContactCardExperience *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Desktop.ContactCardExperience", 0x2Eu, string);
}
