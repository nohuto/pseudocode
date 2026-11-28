/*
 * XREFs of sub_18006CE90 @ 0x18006CE90
 * Callers:
 *     sub_18006CDAC @ 0x18006CDAC (sub_18006CDAC.c)
 *     sub_18022E720 @ 0x18022E720 (sub_18022E720.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

__int64 __fastcall sub_18006CE90(__int64 a1, __int64 a2)
{
  int v4; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = memcmp((const void *)(a1 + 56), &stru_180625EE0, 0x10uLL);
  api_ms_win_shlwapi_ie_l1_1_0_24((v4 != 0 ? 0x10 : 0) + a1 + 40, v7, 39LL);
  api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 72, v6, 39LL);
  return sub_180093F10(
           a2,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v7,
           v6);
}
