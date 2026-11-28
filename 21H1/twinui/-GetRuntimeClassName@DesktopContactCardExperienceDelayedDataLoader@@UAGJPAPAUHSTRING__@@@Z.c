/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperienceDelayedDataLoader@@UAGJPAPAUHSTRING__@@@Z @ 0x10217990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall DesktopContactCardExperienceDelayedDataLoader::GetRuntimeClassName(
        DesktopContactCardExperienceDelayedDataLoader *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Contacts.Internal.DesktopContactCardExperienceDelayedDataLoader",
           0x58u,
           string);
}
