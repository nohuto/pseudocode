/*
 * XREFs of sub_1802B37E4 @ 0x1802B37E4
 * Callers:
 *     sub_1802B3F50 @ 0x1802B3F50 (sub_1802B3F50.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 __fastcall sub_1802B37E4(__int64 a1, BYTE *a2)
{
  __int64 result; // rax
  WCHAR v4[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180093F10(
             (char *)v4,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a1);
  if ( (int)result >= 0 )
    return sub_1802374E0(HKEY_CURRENT_USER, v4, L"Progid", a2);
  return result;
}
