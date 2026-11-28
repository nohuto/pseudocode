/*
 * XREFs of ?_FindPolicyEntry@@YGHPBG0@Z @ 0x6991CA8D
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _FindPolicyEntry(int a1, const WCHAR *a2)
{
  int v3; // esi
  int v5; // esi
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
         0,
         0x20019u,
         &phkResult)
    || (v5 = -(SHQueryValueExW(phkResult, a2, 0, 0, 0, 0) != 0), RegCloseKey(phkResult), (v3 = v5 + 1) == 0) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
            0,
            0x20019u,
            &phkResult) )
    {
      v3 = SHQueryValueExW(phkResult, a2, 0, 0, 0, 0) == 0;
      RegCloseKey(phkResult);
    }
  }
  return v3;
}
