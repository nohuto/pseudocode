/*
 * XREFs of sub_180297D84 @ 0x180297D84
 * Callers:
 *     SHELL32_752 @ 0x180297E30 (SHELL32_752.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180297D84(const WCHAR *a1, _WORD *a2)
{
  __int64 v3; // rax
  const WCHAR *v4; // rsi
  DWORD cbData; // ebx
  PCWSTR ppszServer; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    v3 = -1LL;
    v4 = a1;
    do
      ++v3;
    while ( a2[v3] );
    cbData = 2 * v3 + 2;
    if ( PathIsUNCEx(a1, &ppszServer) )
      v4 = ppszServer;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
      v4,
      1u,
      a2,
      cbData);
  }
}
