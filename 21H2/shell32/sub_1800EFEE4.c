/*
 * XREFs of sub_1800EFEE4 @ 0x1800EFEE4
 * Callers:
 *     sub_1800EFE54 @ 0x1800EFE54 (sub_1800EFE54.c)
 *     sub_1800F5CA0 @ 0x1800F5CA0 (sub_1800F5CA0.c)
 *     sub_1800F7690 @ 0x1800F7690 (sub_1800F7690.c)
 *     sub_1800FB1D0 @ 0x1800FB1D0 (sub_1800FB1D0.c)
 *     sub_1802EE5F0 @ 0x1802EE5F0 (sub_1802EE5F0.c)
 *     sub_1802EF7BC @ 0x1802EF7BC (sub_1802EF7BC.c)
 *     sub_18034C270 @ 0x18034C270 (sub_18034C270.c)
 *     sub_1803AAE60 @ 0x1803AAE60 (sub_1803AAE60.c)
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EFEE4(int a1, char *a2)
{
  __int64 result; // rax
  const wchar_t *v5; // r8
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  result = api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_18061E670, v6, 39LL);
  if ( (int)result >= 0 )
  {
    v5 = L"::%s\\0";
    if ( a1 )
      v5 = L"::%s";
    return sub_180093F10(a2, 260LL, (const char *)v5, v6);
  }
  return result;
}
