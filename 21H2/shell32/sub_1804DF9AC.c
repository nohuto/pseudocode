/*
 * XREFs of sub_1804DF9AC @ 0x1804DF9AC
 * Callers:
 *     sub_1804DC4A4 @ 0x1804DC4A4 (sub_1804DC4A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 sub_1804DF9AC()
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(pszPath, 0, 0x208uLL);
  SHGetSpecialFolderPathW_0(0LL, pszPath, 2, 1);
  return 1LL;
}
