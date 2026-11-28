/*
 * XREFs of ?get_CallingAppPackageFullName@CAddFolderSuggestionActivatedArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103B3EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAddFolderSuggestionActivatedArgs::get_CallingAppPackageFullName(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[44], newString);
}
