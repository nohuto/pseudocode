/*
 * XREFs of sub_1800370F0 @ 0x1800370F0
 * Callers:
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 * Callees:
 *     sub_180037278 @ 0x180037278 (sub_180037278.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800370F0(__int64 a1)
{
  char v1; // bl
  char v3; // si
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    qword_180702780 = 0x4076800000000000LL;
    qword_180702778 = 0LL;
    qword_180702788 = 0x3FE0000000000000LL;
    qword_180702768 = 0x3FF0000000000000LL;
    qword_180702758 = 0x3FE6666666666666LL;
    qword_180702760 = 0x3FE6666666666666LL;
    *(_DWORD *)(a1 + 4) = -989855745;
    dword_1807027A0 = 256;
    dword_1807027A4 = 256;
    dword_180702790 = 4;
    dword_180702794 = 48;
    dword_180702798 = 1;
    dword_18070279C = 125;
    dword_180702770 = 175;
    UxTheme_119(v8);
    UxTheme_120(v7, 0LL);
    if ( !(unsigned __int8)sub_180037278() || v8[0] != v7[0] || (v3 = 1, v8[1] != v7[1]) )
      v3 = 0;
    if ( !(unsigned __int8)sub_180037278() || (int)sub_1800C41E4(hKey, &pszStart, L"ImageColor", a1) < 0 || v3 )
      v1 = 1;
    v4 = hKey;
    *(_BYTE *)(a1 + 16) = v1;
    *(_BYTE *)(a1 + 17) = v1 ^ 1;
    RegCloseKey(v4);
  }
  return a1;
}
