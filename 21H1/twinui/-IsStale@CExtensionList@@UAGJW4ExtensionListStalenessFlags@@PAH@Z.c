/*
 * XREFs of ?IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z @ 0x103DBF60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z @ 0x103DC5A4 (-UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z @ 0x103DCAC8 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z @ 0x103DCBEC (-_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z.c)
 */

int __stdcall CExtensionList::IsStale(CExtensionList *a1, char a2, int *a3)
{
  int v3; // eax
  void *dwHighDateTime; // [esp-4h] [ebp-44h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-40h]
  struct _GUID *v7; // [esp+4h] [ebp-3Ch]
  FILETIME v8; // [esp+10h] [ebp-30h] BYREF
  FILETIME FileTime1; // [esp+18h] [ebp-28h] BYREF
  IID rclsid; // [esp+20h] [ebp-20h] BYREF
  int v11; // [esp+3Ch] [ebp-4h]

  *a3 = 0;
  if ( (a2 & 1) == 0
    || (CExtensionList::_GetLastExtensionCatalogWriteTime(a1, &FileTime1) < 0
      ? (v3 = *a3)
      : (v3 = CompareFileTime(&FileTime1, (const FILETIME *)((char *)a1 + 52)) != 0, *a3 = v3),
        !v3) )
  {
    if ( (a2 & 2) != 0
      && _GetRegKeyLastWriteTime(
           -2147483647,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
           *((_DWORD *)a1 + 10),
           0,
           &FileTime1) >= 0 )
    {
      *a3 = CompareFileTime(&FileTime1, (const FILETIME *)((char *)a1 + 60)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && UAGetLoggerIDByContractID(v6, v7) >= 0 )
    {
      FileTime1.dwHighDateTime = 0;
      if ( StringFromCLSID(&rclsid, (LPOLESTR *)&FileTime1.dwHighDateTime) >= 0
        && _GetRegKeyLastWriteTime(
             -2147483647,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             FileTime1.dwHighDateTime,
             0,
             &v8) >= 0 )
      {
        *a3 = CompareFileTime(&v8, (const FILETIME *)((char *)a1 + 68)) != 0;
      }
      v11 = 1;
      dwHighDateTime = (void *)FileTime1.dwHighDateTime;
      FileTime1.dwHighDateTime = 0;
      CoTaskMemFree(dwHighDateTime);
      v11 = -1;
    }
  }
  return 0;
}
