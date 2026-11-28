/*
 * XREFs of sub_1802375D4 @ 0x1802375D4
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1802C0440 @ 0x1802C0440 (sub_1802C0440.c)
 *     sub_1802C376C @ 0x1802C376C (sub_1802C376C.c)
 *     sub_1802C46A0 @ 0x1802C46A0 (sub_1802C46A0.c)
 *     sub_1802C4894 @ 0x1802C4894 (sub_1802C4894.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802375D4(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  DWORD2(v2) = a1;
  LODWORD(v2) = 1;
  return WinSqmAddToStream(0LL, 5108LL, 1LL, &v2);
}
