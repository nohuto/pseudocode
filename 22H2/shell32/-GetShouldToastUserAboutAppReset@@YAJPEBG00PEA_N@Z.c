/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x18012619C
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180092C38 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(
        const unsigned __int16 *a1,
        LPCWCH lpString1,
        const unsigned __int16 *a3,
        bool *a4)
{
  int DWORD; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned int v10[4]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  *a4 = 1;
  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
  {
    *a4 = 0;
    return 0LL;
  }
  DWORD = StringCchPrintfW(v11, 260LL, L"%s_%s", lpString1, a1);
  if ( DWORD < 0 )
  {
    v8 = 519LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
            v11,
            v10);
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      v8 = 525LL;
      goto LABEL_6;
    }
    *a4 = v10[0] != 1;
    return 0LL;
  }
  return result;
}
