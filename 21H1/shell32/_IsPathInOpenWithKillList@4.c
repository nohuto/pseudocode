/*
 * XREFs of _IsPathInOpenWithKillList@4 @ 0x69ABBB1B
 * Callers:
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z @ 0x69AB9098 (-OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z.c)
 *     _InDelimitedList@12 @ 0x69ABBAD7 (_InDelimitedList@12.c)
 */

int __thiscall IsPathInOpenWithKillList(LPCWSTR pszPath)
{
  int v1; // esi
  const WCHAR *FileNameW; // edi
  int v3; // ecx
  HKEY hkey; // [esp+4h] [ebp-Ch] BYREF
  HLOCAL hMem; // [esp+8h] [ebp-8h] BYREF

  if ( !pszPath || !*pszPath )
    return 1;
  v1 = 0;
  FileNameW = PathFindFileNameW(pszPath);
  if ( OpenHKCRApplicationKey(FileNameW, 0, &hkey) < 0
    || (v1 = SHQueryValueExW(hkey, L"NoOpenWith", 0, 0, 0, 0) == 0, RegCloseKey(hkey), !v1) )
  {
    if ( (int)SKAllocValueW(2, L"FileAssociation", L"KillList", 0, &hMem, 0) >= 0 )
    {
      v1 = InDelimitedList(FileNameW, (const WCHAR *)hMem, v3);
      LocalFree(hMem);
    }
  }
  return v1;
}
