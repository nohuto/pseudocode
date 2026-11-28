/*
 * XREFs of sub_180141624 @ 0x180141624
 * Callers:
 *     sub_180140340 @ 0x180140340 (sub_180140340.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180141624()
{
  LSTATUS v0; // edi
  HRESULT v1; // eax
  unsigned int v2; // ebx
  int v3; // edx
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-230h] BYREF
  _WORD v7[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  v0 = sub_1800546DC(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         L"BackgroundHistoryPath0",
         2u,
         v7,
         0x104u);
  if ( v0 >= 0 )
  {
    ppv = 0LL;
    v1 = CoCreateInstance(&stru_180625B40, 0LL, 4u, &stru_180623D88, &ppv);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 110;
LABEL_11:
      sub_1800D1940((int)retaddr, v3, (int)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommon.h", v1);
      sub_18006AA60((__int64 *)&ppv);
      return v2;
    }
    if ( sub_1800C41E4(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"PrevWallpaperPosition",
           &v6) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, v6);
      v2 = v1;
      if ( v1 < 0 )
      {
        v3 = 114;
        goto LABEL_11;
      }
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _WORD *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v7);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 116;
      goto LABEL_11;
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 184LL))(ppv);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 119;
      goto LABEL_11;
    }
    sub_18006AA60((__int64 *)&ppv);
  }
  return (unsigned int)v0;
}
