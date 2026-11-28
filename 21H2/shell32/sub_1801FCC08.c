/*
 * XREFs of sub_1801FCC08 @ 0x1801FCC08
 * Callers:
 *     sub_1801ED7B0 @ 0x1801ED7B0 (sub_1801ED7B0.c)
 *     sub_1801F9184 @ 0x1801F9184 (sub_1801F9184.c)
 *     sub_180284680 @ 0x180284680 (sub_180284680.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_1801FCC08(_WORD *a1, unsigned int a2)
{
  signed int result; // eax
  bool v4; // sf
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-14h] BYREF

  result = -2147024809;
  if ( a2 >= 4 )
  {
    v5 = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0LL,
               &v6,
               &v5);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      api_ms_win_shcore_path_l1_1_0_172(a1, v6);
      return *a1 == 0 ? 0x80004005 : 0;
    }
  }
  return result;
}
