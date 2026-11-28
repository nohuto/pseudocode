/*
 * XREFs of ?OpenSystemDataRegistryPathForUser@@YGJPBG0PAPAUHKEY__@@@Z @ 0x104087EB
 * Callers:
 *     ??0ScaleFactorInfo@@QAE@PBG@Z @ 0x1010BF86 (--0ScaleFactorInfo@@QAE@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge OpenSystemDataRegistryPathForUser@<eax>(
        int a1@<ecx>,
        PHKEY phkResult,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  LSTATUS result; // eax
  WCHAR SubKey[260]; // [esp+4h] [ebp-20Ch] BYREF

  *phkResult = 0;
  result = StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             0x104u,
             L"%s\\%s\\%s\\%s",
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
             a1,
             L"AnyoneRead",
             L"ScaleFactors");
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, phkResult);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
