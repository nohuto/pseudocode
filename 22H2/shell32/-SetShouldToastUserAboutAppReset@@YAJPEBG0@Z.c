/*
 * XREFs of ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x180093014
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180092C38 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall SetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-238h]
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v5 = (int)a1;
  v2 = StringCchPrintfW(v6, 260LL, L"%s_%s", a2);
  if ( v2 < 0 )
  {
    v4 = 534LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v2,
      v5);
    return (unsigned int)v2;
  }
  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
         v6,
         1u);
  if ( v2 < 0 )
  {
    v4 = 535LL;
    goto LABEL_6;
  }
  return (unsigned int)v2;
}
