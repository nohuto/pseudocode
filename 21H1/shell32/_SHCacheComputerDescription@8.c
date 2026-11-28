/*
 * XREFs of _SHCacheComputerDescription@8 @ 0x69AAC1A5
 * Callers:
 *     _SHGetComputerDisplayName@20 @ 0x69AAC220 (_SHGetComputerDisplayName@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SHCacheComputerDescription(const WCHAR *StackCookie, const unsigned __int16 *pvData)
{
  const WCHAR *v3; // ebx
  unsigned int v4; // kr00_4
  PCWSTR ppszServer; // [esp+8h] [ebp-8h] BYREF

  v3 = StackCookie;
  if ( pvData )
  {
    v4 = wcslen(pvData);
    if ( PathIsUNCEx(StackCookie, &ppszServer) )
      v3 = ppszServer;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
      v3,
      1u,
      pvData,
      2 * v4 + 2);
  }
}
