/*
 * XREFs of ?Load@CLayoutFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69B14650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLayoutFolder::Load(CLayoutFolder *this, IPropertyBag *propBag, struct IErrorLog *a3)
{
  HRESULT Str; // esi

  Str = PSPropertyBag_ReadStr(propBag, L"ResourceDLL", (LPWSTR)this + 16, 260);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadDWORD(propBag, L"OverrideResourceID", (DWORD *)this + 138);
    if ( Str >= 0 || (Str = PSPropertyBag_ReadDWORD(propBag, L"ResourceID", (DWORD *)this + 138), Str >= 0) )
    {
      PSPropertyBag_ReadStrAlloc(propBag, L"AppUserModel_ID", (PWSTR *)this + 140);
      PSPropertyBag_ReadStrAlloc(propBag, L"AppUserModel_RelaunchCommand", (PWSTR *)this + 141);
      PSPropertyBag_ReadStrAlloc(propBag, L"AppUserModel_RelaunchDisplayNameResource", (PWSTR *)this + 142);
      PSPropertyBag_ReadStrAlloc(propBag, L"AppUserModel_RelaunchIconResource", (PWSTR *)this + 143);
    }
  }
  return Str;
}
