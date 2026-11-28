/*
 * XREFs of ?_SupportLFNGroups@@YGHXZ @ 0x69C70CA6
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z @ 0x69C6E5B2 (-DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall _SupportLFNGroups()
{
  size_t v1[65]; // [esp-4h] [ebp-210h] BYREF

  LODWORD(v1[0]) = 520;
  memset((char *)v1 + 4, 0, v1[0]);
  SHGetSpecialFolderPathW(0, (LPWSTR)v1 + 2, 2, 1);
  return 1;
}
