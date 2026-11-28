/*
 * XREFs of sub_1804132AC @ 0x1804132AC
 * Callers:
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1804132AC()
{
  LSTATUS v0; // eax
  signed int v1; // ebx
  const WCHAR **v2; // rdi
  __int64 v3; // rsi
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v0 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
         0,
         0LL,
         0,
         3u,
         0LL,
         &hKey,
         0LL);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  if ( v1 >= 0 )
  {
    v2 = (const WCHAR **)off_1805FB800;
    v3 = 0LL;
    do
    {
      sub_18008567C(hKey, 0LL, *v2++, 0);
      ++v3;
    }
    while ( v3 != (&unk_1805FBF18 >= (_UNKNOWN *)off_1805FB800 ? 0xE3 : 0) );
    v1 = 0;
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      190,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v1);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v1;
}
