/*
 * XREFs of sub_1800C5604 @ 0x1800C5604
 * Callers:
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_1804E4220 @ 0x1804E4220 (sub_1804E4220.c)
 *     sub_1804E4C20 @ 0x1804E4C20 (sub_1804E4C20.c)
 * Callees:
 *     sub_1800C558C @ 0x1800C558C (sub_1800C558C.c)
 */

__int64 __fastcall sub_1800C5604(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  result = sub_1800C558C((__int64)a1, a2, L"TileWallpaper", 1u);
  if ( (_DWORD)result )
  {
    *a1 = 1;
  }
  else
  {
    result = sub_1800C558C(v5, v4, L"WallpaperStyle", 0xAu);
    if ( (_DWORD)result )
    {
      if ( (result & 2) != 0 )
      {
        if ( (result & 0x10) != 0 )
        {
          *a1 = 5;
        }
        else if ( (result & 8) != 0 )
        {
          *a1 = 4;
        }
        else
        {
          result = (unsigned __int64)(result & 4 | 8) >> 2;
          *a1 = result;
        }
      }
      else
      {
        *a1 = 3;
      }
    }
    else
    {
      *a1 = 0;
    }
  }
  return result;
}
