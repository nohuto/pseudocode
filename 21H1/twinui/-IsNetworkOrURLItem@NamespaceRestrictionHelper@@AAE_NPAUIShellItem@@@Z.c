/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x103331DB
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x10338B29 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x10324066 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x10337517 (-IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 */

bool __thiscall NamespaceRestrictionHelper::IsNetworkOrURLItem(enum _SIGDN this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v2; // ecx
  BOOL IsNetworkPathW; // esi
  bool result; // al
  LPCWSTR pszPath; // [esp+0h] [ebp-4h] BYREF
  unsigned __int16 **savedregs; // [esp+4h] [ebp+0h]

  if ( GetIdentityItemName(-2147319808, a2, (struct IShellItem *)&pszPath, this, savedregs) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
    if ( IsNetworkPathW )
      return 1;
  }
  result = NamespaceRestrictionHelper::IsURLItem(v2, a2);
  if ( result )
    return 1;
  return result;
}
