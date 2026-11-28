/*
 * XREFs of sub_1804E72BC @ 0x1804E72BC
 * Callers:
 *     sub_1804E9338 @ 0x1804E9338 (sub_1804E9338.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E72BC(_QWORD *a1)
{
  LSTATUS v1; // eax
  LSTATUS v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  _QWORD *pvData; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  pvData = a1;
  *a1 = 0LL;
  hkey = 0LL;
  sub_180088C28(&hkey, 0LL);
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         &hkey);
  v2 = v1;
  if ( v1 >= 0 )
  {
    pcbData = 8;
    v4 = SHQueryValueExW(hkey, L"~reserved~", 0LL, 0LL, &pvData, &pcbData);
    if ( v4 )
    {
      v3 = sub_180212C50((int)retaddr, 1789, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v4);
    }
    else if ( pcbData == 8 )
    {
      v3 = 0;
    }
    else
    {
      v3 = -2147019873;
      sub_1800D1940((int)retaddr, 1790, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147019873);
    }
  }
  else
  {
    v3 = -2147024894;
    if ( v1 != -2147024894 )
    {
      sub_1800D1940((int)retaddr, 1785, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v1);
      v3 = v2;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
