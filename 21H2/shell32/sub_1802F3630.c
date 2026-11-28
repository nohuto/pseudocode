/*
 * XREFs of sub_1802F3630 @ 0x1802F3630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802F36C0 @ 0x1802F36C0 (sub_1802F36C0.c)
 */

HRESULT __fastcall sub_1802F3630(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT result; // eax
  WCHAR psz[784]; // [rsp+20h] [rbp-638h] BYREF

  memset(psz, 0, 0x618uLL);
  result = sub_1802F36C0(psz, 780LL, 2LL, *(unsigned int *)(a1 + 36));
  if ( result >= 0 )
    return SHStrDupW(psz, a3);
  return result;
}
