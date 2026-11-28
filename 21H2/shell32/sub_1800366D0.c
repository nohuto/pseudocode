/*
 * XREFs of sub_1800366D0 @ 0x1800366D0
 * Callers:
 *     sub_180036138 @ 0x180036138 (sub_180036138.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_18003788C @ 0x18003788C (sub_18003788C.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     ?_HasCapturedContext@_ContextCallback@details@Concurrency@@QEBA_NXZ @ 0x1801357C0 (-_HasCapturedContext@_ContextCallback@details@Concurrency@@QEBA_NXZ.c)
 *     sub_18013C884 @ 0x18013C884 (sub_18013C884.c)
 *     sub_18013C8F4 @ 0x18013C8F4 (sub_18013C8F4.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_180146280 @ 0x180146280 (sub_180146280.c)
 *     sub_180146314 @ 0x180146314 (sub_180146314.c)
 *     sub_1801463C8 @ 0x1801463C8 (sub_1801463C8.c)
 *     sub_18014B060 @ 0x18014B060 (sub_18014B060.c)
 *     sub_18014CB80 @ 0x18014CB80 (sub_18014CB80.c)
 *     PathFindFileNameW @ 0x1801EEA10 (PathFindFileNameW.c)
 *     sub_1802138B8 @ 0x1802138B8 (sub_1802138B8.c)
 *     sub_180292AE4 @ 0x180292AE4 (sub_180292AE4.c)
 *     sub_180377FB0 @ 0x180377FB0 (sub_180377FB0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1800366D0(_QWORD *a1)
{
  _QWORD *v1; // rbx
  int v2; // eax
  int v3; // eax
  void *v4; // rcx
  int v5; // eax
  void *v6; // rcx
  int v7; // eax
  char v9[8]; // [rsp+30h] [rbp-468h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-460h] BYREF
  LPWSTR FileNameW; // [rsp+50h] [rbp-448h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp-440h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-438h] BYREF
  char pvData[528]; // [rsp+270h] [rbp-228h] BYREF
  void *retaddr; // [rsp+498h] [rbp+0h]

  v1 = a1;
  v12 = a1;
  a1[1] = 0LL;
  *a1 = off_1805AD660;
  a1[2] = off_1805AD638;
  a1[3] = off_1805AD5F8;
  a1[4] = off_1805AD518;
  a1[5] = 0LL;
  sub_18003788C(a1 + 6);
  v1[130] = 0LL;
  v1[131] = 0LL;
  v1[132] = 0LL;
  v1[133] = 0LL;
  v1[134] = 1LL;
  *((_DWORD *)v1 + 270) = 0;
  *(_QWORD *)((char *)v1 + 1084) = 0LL;
  *((_BYTE *)v1 + 1086) = (unsigned int)sub_180037580(pvData) != 0;
  if ( (unsigned __int8)sub_1801352F4(&unk_180703B78) )
  {
    if ( (unsigned __int8)sub_18014CB80() )
    {
      v2 = sub_180144884(0LL);
      if ( v2 < 0 )
        sub_180121B74(retaddr, 69LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp", (unsigned int)v2);
    }
    else if ( *((_BYTE *)v1 + 1086) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
    {
      v3 = sub_180144884(0LL);
      v4 = retaddr;
      if ( v3 < 0 )
        sub_180121B74(retaddr, 74LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp", (unsigned int)v3);
      sub_18014B060(v4);
    }
  }
  else if ( (unsigned __int8)sub_180146314(&unk_1807045A8) )
  {
    v9[0] = 0;
    if ( (int)sub_180146280(v9) >= 0 )
    {
      if ( v9[0] )
      {
        v5 = sub_180144884(0LL);
        v6 = retaddr;
        if ( v5 < 0 )
          sub_180121B74(retaddr, 86LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp", (unsigned int)v5);
        sub_18014B060(v6);
        sub_18008567C(
          -2147483647LL,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
          L"PreviousEnabledState",
          1LL);
      }
    }
  }
  if ( (unsigned __int8)sub_1801463C8(&unk_180703D68) )
  {
    try
    {
      memset(v10, 0, sizeof(v10));
      v7 = sub_180377FB0(v10, -2147483647LL, L"Control Panel\\Desktop", L"Wallpaper");
      if ( v7 < 0 )
        sub_180121B74(retaddr, 98LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp", (unsigned int)v7);
      if ( !Concurrency::details::_ContextCallback::_HasCapturedContext((Concurrency::details::_ContextCallback *)v10)
        || (unsigned __int8)sub_180292AE4(v10) )
      {
        memset(pszPath, 0, 0x208uLL);
        if ( (int)sub_1802138B8(
                    -2147483647,
                    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                    (unsigned int)L"CurrentTheme",
                    (unsigned int)pszPath,
                    260) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          sub_18013C8F4(&FileNameW);
        }
      }
      else
      {
        sub_18013C884();
      }
      sub_1800A2B50(v10);
    }
    catch ( ... )
    {
      sub_18013527C(retaddr, 114LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp");
      return v12;
    }
  }
  return v1;
}
