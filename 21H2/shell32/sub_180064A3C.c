/*
 * XREFs of sub_180064A3C @ 0x180064A3C
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180064A3C(__int64 a1, HKEY a2)
{
  int v2; // eax
  unsigned int v3; // edi
  HKEY v6; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  if ( !v2 )
  {
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *(_DWORD *)(a1 + 24) = 1;
      v2 = 1;
    }
    else
    {
      v6 = hKey;
      *(_DWORD *)(a1 + 24) = 2;
      RegCloseKey(v6);
      v2 = *(_DWORD *)(a1 + 24);
    }
  }
  LOBYTE(v3) = v2 == 1;
  return v3;
}
