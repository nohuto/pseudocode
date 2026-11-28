/*
 * XREFs of sub_1802B39C4 @ 0x1802B39C4
 * Callers:
 *     sub_1802B16A0 @ 0x1802B16A0 (sub_1802B16A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B25DC @ 0x1802B25DC (sub_1802B25DC.c)
 *     sub_1802B30E8 @ 0x1802B30E8 (sub_1802B30E8.c)
 */

__int64 __fastcall sub_1802B39C4(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h]

  v7 = -2147024809;
  if ( a3 )
  {
    if ( a4 )
    {
      *a4 = 0;
      hKey = 0LL;
      v7 = sub_1802B30E8(a3, a2);
      if ( v7 >= 0 )
      {
        v7 = sub_1802B25DC(a1, (__int64)hKey, 0, a2, &v9);
        if ( v7 >= 0 )
        {
          if ( v9 )
          {
            v7 = sub_1802B25DC(a1, (__int64)hKey, 1, a2, &v9);
            if ( v7 >= 0 )
            {
              if ( v9 )
              {
                v7 = sub_1802B25DC(a1, (__int64)hKey, 2, a2, &v9);
                if ( v7 >= 0 )
                {
                  if ( v9 )
                  {
                    v7 = sub_1802B25DC(a1, (__int64)hKey, 3, a2, &v9);
                    if ( v7 >= 0 )
                    {
                      if ( v9 )
                        *a4 = 1;
                    }
                  }
                }
              }
            }
          }
        }
        RegCloseKey(hKey);
      }
    }
  }
  return (unsigned int)v7;
}
