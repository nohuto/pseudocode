/*
 * XREFs of sub_180461E10 @ 0x180461E10
 * Callers:
 *     sub_18010F7C0 @ 0x18010F7C0 (sub_18010F7C0.c)
 *     sub_180461A50 @ 0x180461A50 (sub_180461A50.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HKEY __fastcall sub_180461E10(HKEY a1, const WCHAR *a2, REGSAM a3, DWORD a4)
{
  LSTATUS v4; // eax
  HKEY v5; // rcx
  HKEY v7; // [rsp+50h] [rbp-28h] BYREF
  DWORD v8; // [rsp+58h] [rbp-20h] BYREF

  v4 = RegCreateKeyExW(a1, a2, 0, 0LL, a4, a3, 0LL, &v7, &v8);
  v5 = v7;
  if ( v4 )
    return 0LL;
  return v5;
}
