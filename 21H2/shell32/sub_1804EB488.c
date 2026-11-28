/*
 * XREFs of sub_1804EB488 @ 0x1804EB488
 * Callers:
 *     sub_1804EB54C @ 0x1804EB54C (sub_1804EB54C.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E914C @ 0x1804E914C (sub_1804E914C.c)
 */

__int64 __fastcall sub_1804EB488(__int64 a1, ACCESS_MASK a2)
{
  int v3; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v5; // rdx
  DWORD v7; // [rsp+30h] [rbp-248h] BYREF
  WCHAR RootPathName[12]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = sub_18008AEDC(*(ITEMIDLIST **)(a1 + 72), 0x8000u, pszPath, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      api_ms_win_shcore_path_l1_1_0_172(RootPathName, DriveNumberW);
      if ( GetDriveTypeW(RootPathName) == 3 )
        return (unsigned int)sub_1804E914C(pszPath, v5, a2, &v7);
    }
  }
  return (unsigned int)v3;
}
