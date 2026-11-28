/*
 * XREFs of ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180217108
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180210ED8 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802143F8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _AppendNext(
        LPCWSTR pszSrc,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        unsigned __int16 **a7,
        unsigned __int64 *a8)
{
  size_t v8; // rbx
  unsigned __int16 *v10; // rsi
  int v11; // edi
  unsigned __int64 v12; // rcx
  UINT v13; // eax
  unsigned __int16 *v15; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = a4;
  v10 = a3;
  v15 = a3;
  v11 = -2147024774;
  v16 = a4;
  v12 = a4;
  *a7 = a3;
  *a8 = a4;
  if ( a5 )
  {
    if ( a4 < 2 )
      v12 = 0LL;
    else
      v12 = a4 - 2;
  }
  if ( v12 )
  {
    v13 = 260;
    if ( v12 > 0x104 )
      v12 = 260LL;
    if ( v12 < 0x104 )
      v13 = v12;
    if ( PathCompactPathExW(pszOut, pszSrc, v13, 0) )
    {
      if ( !a5 )
        return (unsigned int)StringCchCatExW(v10, v8, pszOut, a7, a8, 0);
      v11 = StringCchCatExW(v10, v8, L"; ", &v15, &v16, 0);
      if ( v11 >= 0 )
      {
        v10 = v15;
        v8 = v16;
        return (unsigned int)StringCchCatExW(v10, v8, pszOut, a7, a8, 0);
      }
    }
  }
  return (unsigned int)v11;
}
