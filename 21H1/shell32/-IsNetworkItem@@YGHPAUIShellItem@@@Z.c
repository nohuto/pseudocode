/*
 * XREFs of ?IsNetworkItem@@YGHPAUIShellItem@@@Z @ 0x69AAFFC6
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB000F (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@H.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     _CanWriteToFolderItem@4 @ 0x69CA48D4 (_CanWriteToFolderItem@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

BOOL __thiscall IsNetworkItem(_DWORD **this)
{
  BOOL IsNetworkPathW; // esi
  enum _SIGDN v3; // [esp+0h] [ebp-Ch]
  LPCWSTR pszPath; // [esp+4h] [ebp-8h] BYREF

  IsNetworkPathW = 0;
  if ( GetIdentityItemName(-2147319808, this, (struct IShellItem *)&pszPath, v3, (unsigned __int16 **)pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsNetworkPathW;
}
