/*
 * XREFs of sub_1800F8800 @ 0x1800F8800
 * Callers:
 *     sub_1800F6230 @ 0x1800F6230 (sub_1800F6230.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800F85E4 @ 0x1800F85E4 (sub_1800F85E4.c)
 *     sub_1800F8978 @ 0x1800F8978 (sub_1800F8978.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F8800(__int64 a1, int a2, PROPERTYKEY *a3, char a4)
{
  __int64 v4; // rsi
  _DWORD *v8; // rax
  int v9; // ebx
  HKEY hKey; // [rsp+30h] [rbp-20h]
  HKEY v12; // [rsp+38h] [rbp-18h] BYREF

  v4 = a2;
  v8 = sub_1800C51B0(24, 32);
  *(_QWORD *)(a1 + 8 * v4 + 184) = v8;
  if ( v8 )
  {
    v9 = sub_1800F8978(HKEY_LOCAL_MACHINE, a3, &v12);
    if ( v9 >= 0 )
    {
      v9 = sub_1800F85E4(a1, hKey, v12, v4, 1, 1);
      RegCloseKey(hKey);
      RegCloseKey(v12);
      if ( v9 >= 0 )
      {
        if ( (int)sub_1800F8978(HKEY_CURRENT_USER, a3, &v12) >= 0 )
        {
          v9 = sub_1800F85E4(a1, hKey, v12, v4, 0, 1);
          RegCloseKey(hKey);
          RegCloseKey(v12);
        }
        if ( a4 && v9 >= 0 )
        {
          if ( (int)sub_1800F8978(HKEY_LOCAL_MACHINE, a3, &v12) >= 0 )
          {
            v9 = sub_1800F85E4(a1, hKey, v12, v4, 1, 0);
            RegCloseKey(hKey);
            RegCloseKey(v12);
          }
          if ( v9 >= 0 && (int)sub_1800F8978(HKEY_CURRENT_USER, a3, &v12) >= 0 )
          {
            v9 = sub_1800F85E4(a1, hKey, v12, v4, 0, 0);
            RegCloseKey(hKey);
            RegCloseKey(v12);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
