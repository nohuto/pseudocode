/*
 * XREFs of ?GetRuntimeClassName@CSharePickerExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x1024C7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSharePickerExperienceManager::GetRuntimeClassName(
        CSharePickerExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.SharePickerExperienceManager", 0x3Eu, string);
}
