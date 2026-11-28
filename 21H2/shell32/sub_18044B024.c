/*
 * XREFs of sub_18044B024 @ 0x18044B024
 * Callers:
 *     sub_18044B288 @ 0x18044B288 (sub_18044B288.c)
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18044B024(const WCHAR *a1)
{
  unsigned int v1; // ebx
  unsigned int DriveNumberW; // eax
  const WCHAR *v3; // rax
  UINT DriveTypeW; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v3 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(v6, DriveNumberW);
    DriveTypeW = GetDriveTypeW(v3);
    if ( DriveTypeW == 5 || DriveTypeW == 0x4000 || DriveTypeW == 2 )
      return 1;
  }
  return v1;
}
