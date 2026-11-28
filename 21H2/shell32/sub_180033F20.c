/*
 * XREFs of sub_180033F20 @ 0x180033F20
 * Callers:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     sub_1804BC0DC @ 0x1804BC0DC (sub_1804BC0DC.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_1800AC428 @ 0x1800AC428 (sub_1800AC428.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C6978 @ 0x1800C6978 (sub_1800C6978.c)
 *     sub_1800C6ED0 @ 0x1800C6ED0 (sub_1800C6ED0.c)
 *     sub_1800D2080 @ 0x1800D2080 (sub_1800D2080.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DB288 @ 0x1802DB288 (sub_1802DB288.c)
 */

__int64 __fastcall sub_180033F20(LPCWCH lpString1, int a2, _DWORD *a3, LPWSTR *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[16]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR psz[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+F0h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  if ( (unsigned int)sub_1800AC428(lpString1) )
  {
    v8 = sub_1802DB288(lpString1);
    if ( v8 >= 0 )
    {
      v8 = api_ms_win_shlwapi_ie_l1_1_0_24(v11, psz, 39LL);
      if ( v8 >= 0 )
      {
        *a3 = 1;
        return (unsigned int)SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    v8 = sub_1800D2080(lpString1, szVolumeMountPoint);
    if ( v8 >= 0 )
    {
      v8 = -2147467259;
      if ( !a2 || (SHELL32_850(lpString1, szVolumeMountPoint) & 2) != 0 )
      {
        if ( (unsigned int)sub_1800C6ED0(szVolumeMountPoint) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
            || (v8 = sub_1800B4744(), v8 >= 0) )
          {
            v8 = sub_1800C6978(psz, v9, szVolumeName);
            if ( v8 >= 0 )
            {
              *a3 = 0;
              return (unsigned int)SHStrDupW(psz, a4);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
