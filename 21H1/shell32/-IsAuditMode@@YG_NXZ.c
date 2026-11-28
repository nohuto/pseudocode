/*
 * XREFs of ?IsAuditMode@@YG_NXZ @ 0x699146EB
 * Callers:
 *     ?LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z @ 0x69914559 (-LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     _RegExists@12 @ 0x6991475F (_RegExists@12.c)
 *     _RegGetDword@12 @ 0x69D060CB (_RegGetDword@12.c)
 */

char __stdcall IsAuditMode()
{
  int v0; // ecx
  char v1; // bl
  HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

  v1 = 1;
  if ( RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", L"AuditBoot") != 1
    || !RegGetDword(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", v0) )
  {
    phkResult = 0;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &phkResult)
      || !phkResult )
    {
      SetLastError(0);
      return 0;
    }
    else
    {
      RegCloseKey(phkResult);
      SetLastError(0);
    }
  }
  return v1;
}
