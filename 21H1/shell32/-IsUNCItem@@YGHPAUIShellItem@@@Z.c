/*
 * XREFs of ?IsUNCItem@@YGHPAUIShellItem@@@Z @ 0x69CA42F5
 * Callers:
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

BOOL __thiscall IsUNCItem(_DWORD **this)
{
  BOOL IsUNCW; // esi
  enum _SIGDN v3; // [esp+0h] [ebp-Ch]
  LPCWSTR pszPath; // [esp+4h] [ebp-8h] BYREF

  IsUNCW = 0;
  if ( GetIdentityItemName(-2147123200, this, (struct IShellItem *)&pszPath, v3, (unsigned __int16 **)pszPath) >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsUNCW;
}
