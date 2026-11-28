/*
 * XREFs of sub_18006CDAC @ 0x18006CDAC
 * Callers:
 *     sub_18006C9D8 @ 0x18006C9D8 (sub_18006C9D8.c)
 *     sub_180231440 @ 0x180231440 (sub_180231440.c)
 * Callees:
 *     sub_18006CE90 @ 0x18006CE90 (sub_18006CE90.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006CDAC(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _BYTE v9[80]; // [rsp+30h] [rbp-498h] BYREF
  _BYTE v10[528]; // [rsp+80h] [rbp-448h] BYREF
  _BYTE v11[528]; // [rsp+290h] [rbp-238h] BYREF

  result = sub_18006CE90(a1, v10);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      return SHCreatePropertyBagOnRegKey(-2147483647LL, v10, 4097LL, &stru_180620988, a5);
    }
    else
    {
      result = SHCreatePropertyBagOnRegKey(-2147483647LL, v10, 0LL, &stru_180620988, a5);
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 108) = 1;
      }
      else
      {
        result = SHCreatePropertyBagOnRegKey(-2147483646LL, v10, 0LL, &stru_180620988, a5);
        if ( (int)result < 0 && a2 )
        {
          api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 72, v9, 39LL);
          result = sub_180093F10(
                     v11,
                     260LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
                     a2,
                     v9);
          if ( (int)result >= 0 )
            return SHCreatePropertyBagOnRegKey(-2147483646LL, v11, 0LL, &stru_180620988, a5);
        }
      }
    }
  }
  return result;
}
