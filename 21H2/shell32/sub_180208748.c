/*
 * XREFs of sub_180208748 @ 0x180208748
 * Callers:
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 * Callees:
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180208748()
{
  void *v0; // rbx
  unsigned int v1; // edi
  HKEY hkey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v5[2]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD pvData[128]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v7[528]; // [rsp+158h] [rbp+50h] BYREF

  pcbData[1] = 0;
  v0 = 0LL;
  v5[0] = 0LL;
  pvData[0] = 0;
  v1 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey) )
  {
    sub_1800AF488(v5, 0LL);
    sub_18004C924(hkey, 0LL, L"Wallpaper", 2u, v5);
    pcbData[0] = 256;
    SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, pvData, pcbData);
    pcbData[0] = 4;
    SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &pcbData[1], pcbData);
    RegCloseKey(hkey);
    v0 = v5[0];
    if ( v5[0] )
    {
      if ( *(_WORD *)v5[0] && *(_WORD *)v5[0] != 40 )
        goto LABEL_8;
    }
  }
  if ( sub_180037580(v7) || pvData[0] && pvData[0] != 40 )
LABEL_8:
    v1 = 0;
  if ( v0 )
    CoTaskMemFree(v0);
  return v1;
}
