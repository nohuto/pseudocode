/*
 * XREFs of sub_1801E0C50 @ 0x1801E0C50
 * Callers:
 *     sub_180236894 @ 0x180236894 (sub_180236894.c)
 *     sub_18053AE14 @ 0x18053AE14 (sub_18053AE14.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801E0C50(const WCHAR *a1)
{
  unsigned int DriveNumberW; // eax
  unsigned int v2; // ebx
  WCHAR RootPathName; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  v2 = 0;
  if ( DriveNumberW != -1 && api_ms_win_shcore_path_l1_1_0_172(&RootPathName, DriveNumberW) )
    return GetDriveTypeW(&RootPathName) == 3;
  return v2;
}
