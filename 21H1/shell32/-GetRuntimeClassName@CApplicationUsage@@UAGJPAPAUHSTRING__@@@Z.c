/*
 * XREFs of ?GetRuntimeClassName@CApplicationUsage@@UAGJPAPAUHSTRING__@@@Z @ 0x69BCFA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CApplicationUsage::GetRuntimeClassName(CApplicationUsage *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.ApplicationDefaults.ApplicationUsage", 0x35u, string);
}
