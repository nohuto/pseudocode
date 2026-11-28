/*
 * XREFs of sub_18046CA9C @ 0x18046CA9C
 * Callers:
 *     sub_18046A844 @ 0x18046A844 (sub_18046A844.c)
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 */

__int64 __fastcall sub_18046CA9C(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  unsigned int DriveNumberW; // eax
  DWORD v5; // [rsp+20h] [rbp-238h] BYREF
  int v6; // [rsp+24h] [rbp-234h] BYREF
  WCHAR szVolumeMountPoint; // [rsp+28h] [rbp-230h] BYREF
  WCHAR szVolumeName[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 2555907;
  if ( a2 )
  {
    if ( *a2 )
    {
      DriveNumberW = PathGetDriveNumberW(a2);
      if ( DriveNumberW != -1
        && api_ms_win_shcore_path_l1_1_0_172(&szVolumeMountPoint, DriveNumberW)
        && GetVolumeNameForVolumeMountPointW(&szVolumeMountPoint, szVolumeName, 0x104u) )
      {
        SHELL32_CDBurn_GetCDInfo_0((__int64)szVolumeName, &v5, &v6);
        if ( (v6 & 0x370) != 0 )
        {
          v2 = -2144927726;
          if ( (v6 & 0x360) != 0 )
          {
            if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 0x40) != 0
              || ((unsigned __int16)v6 & (unsigned __int16)v5 & 0x200) != 0 )
            {
              return (unsigned int)-2144927725;
            }
            else if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 0x20) != 0
                   || ((unsigned __int16)v6 & (unsigned __int16)v5 & 0x100) != 0 )
            {
              return (unsigned int)-2144927724;
            }
          }
        }
        else if ( (v6 & 7) != 0 )
        {
          v2 = -2144927729;
          if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 4) != 0 )
          {
            return (unsigned int)-2144927728;
          }
          else if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 2) != 0 )
          {
            return (unsigned int)-2144927727;
          }
        }
      }
    }
  }
  return v2;
}
