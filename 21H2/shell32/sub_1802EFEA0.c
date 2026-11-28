/*
 * XREFs of sub_1802EFEA0 @ 0x1802EFEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EFEA0(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  if ( a3 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    PSPropertyBag_ReadStrAlloc(a3, L"ControlPanelName", (PWSTR *)(a1 + 16));
    PSPropertyBag_ReadStrAlloc(a3, L"ControlPanelPage", (PWSTR *)(a1 + 24));
  }
  return 0LL;
}
