/*
 * XREFs of sub_1804E49BC @ 0x1804E49BC
 * Callers:
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_1804E4EB4 @ 0x1804E4EB4 (sub_1804E4EB4.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 * Callees:
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 __fastcall sub_1804E49BC(int a1)
{
  wchar_t *v1; // rbx
  __int64 result; // rax
  int v3; // ecx
  int v4; // ecx

  v1 = (wchar_t *)L"0";
  if ( a1 == 1 )
  {
    result = sub_1802374E0(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TileWallpaper", (BYTE *)L"1");
  }
  else
  {
    if ( a1 )
    {
      v3 = a1 - 2;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 2 )
            v1 = L"22";
          else
            v1 = L"10";
        }
        else
        {
          v1 = L"6";
        }
      }
      else
      {
        v1 = L"2";
      }
    }
    result = sub_1802374E0(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TileWallpaper", (BYTE *)L"0");
  }
  if ( (int)result >= 0 )
    return sub_1802374E0(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"WallpaperStyle", (BYTE *)v1);
  return result;
}
