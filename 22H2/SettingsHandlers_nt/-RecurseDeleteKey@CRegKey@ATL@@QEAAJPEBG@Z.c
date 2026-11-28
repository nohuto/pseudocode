/*
 * XREFs of ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180012760
 * Callers:
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180012760 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180012F48 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180012760 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180012C70 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CRegKey::RecurseDeleteKey(HKEY *this, const WCHAR *a2)
{
  HKEY v3; // rcx
  unsigned __int32 v5; // ebx
  HKEY v6; // rcx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey[3]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[256]; // [rsp+70h] [rbp-90h] BYREF

  memset(hKey, 0, sizeof(hKey));
  v3 = *this;
  phkResult = 0LL;
  v5 = RegOpenKeyExW(v3, a2, 0, 0x2001Fu, &phkResult);
  if ( !v5 )
  {
    v6 = phkResult;
    for ( hKey[0] = phkResult; ; v6 = hKey[0] )
    {
      cchName = 256;
      if ( RegEnumKeyExW(v6, 0, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime) )
        break;
      v5 = ATL::CRegKey::RecurseDeleteKey((ATL::CRegKey *)hKey, (const unsigned __int16 *)Name);
      if ( v5 )
        goto LABEL_9;
    }
    if ( hKey[0] )
    {
      RegCloseKey(hKey[0]);
      hKey[0] = 0LL;
    }
    v5 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)this, (const unsigned __int16 *)a2);
  }
LABEL_9:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v5;
}
