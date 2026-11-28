/*
 * XREFs of sub_180478238 @ 0x180478238
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 *     sub_18028A320 @ 0x18028A320 (sub_18028A320.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_180478238()
{
  HRESULT Instance; // ebx
  HMODULE v1; // rax
  HMODULE v2; // rax
  HICON hIcon; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v8[128]; // [rsp+D0h] [rbp-30h] BYREF

  ppv[0] = 0LL;
  Instance = CoCreateInstance(&stru_180625BE0, 0LL, 5u, &stru_180634898, ppv);
  if ( Instance >= 0 )
  {
    hLibModule = 0LL;
    v1 = sub_18023B1F0(&hLibModule);
    LoadStringW(v1, 0xC3D4u, Buffer, 64);
    v2 = sub_18023B1F0(&hLibModule);
    LoadStringW(v2, 0xC3C9u, v8, 128);
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, WCHAR *, __int64))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 Buffer,
                 v8,
                 1LL);
    if ( Instance >= 0 )
    {
      hIcon = 0LL;
      Instance = sub_18028A320(SIID_DRIVECD, 0x100u, &hIcon);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, HICON, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], hIcon, v8);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 32LL))(
                       ppv[0],
                       10000LL,
                       0LL,
                       0LL);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 0LL, 0LL);
        }
        DestroyIcon(hIcon);
      }
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  sub_1800056F0((__int64 *)ppv);
  return (unsigned int)Instance;
}
