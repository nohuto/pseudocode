/*
 * XREFs of sub_18031B290 @ 0x18031B290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031B290(__int64 a1, IPropertyBag *a2)
{
  HRESULT Str; // ebx

  Str = PSPropertyBag_ReadStr(a2, L"ResourceDLL", (LPWSTR)(a1 + 64), 260);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadDWORD(a2, L"OverrideResourceID", (DWORD *)(a1 + 584));
    if ( Str >= 0 || (Str = PSPropertyBag_ReadDWORD(a2, L"ResourceID", (DWORD *)(a1 + 584)), Str >= 0) )
    {
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_ID", (PWSTR *)(a1 + 600));
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_RelaunchCommand", (PWSTR *)(a1 + 608));
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_RelaunchDisplayNameResource", (PWSTR *)(a1 + 616));
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_RelaunchIconResource", (PWSTR *)(a1 + 624));
    }
  }
  return (unsigned int)Str;
}
