/*
 * XREFs of sub_1800240C4 @ 0x1800240C4
 * Callers:
 *     sub_180023FA0 @ 0x180023FA0 (sub_180023FA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_1800240C4()
{
  bool v0; // bl
  HKEY v1; // rax
  HKEY v2; // rdi
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+34h] [rbp-14h] BYREF

  v0 = 1;
  LODWORD(v1) = PathIsRootW_0((LPCWSTR)1);
  v2 = v1;
  if ( v1 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v1, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData) )
      v0 = pvData != 0;
    RegCloseKey(v2);
  }
  return v0;
}
