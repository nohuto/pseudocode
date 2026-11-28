/*
 * XREFs of sub_180108630 @ 0x180108630
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 *     sub_1800F7388 @ 0x1800F7388 (sub_1800F7388.c)
 *     sub_1800F7BB4 @ 0x1800F7BB4 (sub_1800F7BB4.c)
 *     sub_1801084F0 @ 0x1801084F0 (sub_1801084F0.c)
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_18010FAE0 @ 0x18010FAE0 (sub_18010FAE0.c)
 *     sub_18027A924 @ 0x18027A924 (sub_18027A924.c)
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 *     sub_180293880 @ 0x180293880 (sub_180293880.c)
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1803728F0 @ 0x1803728F0 (sub_1803728F0.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_1803E6718 @ 0x1803E6718 (sub_1803E6718.c)
 *     sub_1804F98F0 @ 0x1804F98F0 (sub_1804F98F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180108630()
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
