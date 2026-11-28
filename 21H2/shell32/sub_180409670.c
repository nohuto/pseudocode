/*
 * XREFs of sub_180409670 @ 0x180409670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180409670(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.ApplicationDefaults.ApplicationUsage", 0x35u, a2);
}
