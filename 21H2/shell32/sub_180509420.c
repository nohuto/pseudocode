/*
 * XREFs of sub_180509420 @ 0x180509420
 * Callers:
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180509420(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  LPDWORD pdwType; // [rsp+20h] [rbp-C8h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-A8h] BYREF
  WCHAR pvData[64]; // [rsp+50h] [rbp-98h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  memset(pvData, 0, sizeof(pvData));
  pcbData[0] = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0LL,
    pvData,
    pcbData);
  v5 = -1LL;
  do
    ++v5;
  while ( pvData[v5] );
  v6 = sub_180086AE0(v4, v3, pvData, v5, (__int64)pdwType, a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 1122, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
  return v7;
}
