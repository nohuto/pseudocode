/*
 * XREFs of ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1800F591C
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800F5AF0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180060754 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall _EscapeField(const WCHAR *a1, LPWSTR *ppwsz)
{
  WCHAR *v3; // rsi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  signed int v6; // ebx
  WCHAR *v7; // r15
  char *v8; // r14
  PWSTR v9; // rax
  PWSTR v10; // r13
  unsigned __int64 v11; // rbp
  wchar_t *v12; // r8

  *ppwsz = 0LL;
  v3 = (WCHAR *)a1;
  v4 = 3LL * (unsigned int)lstrlenW(a1);
  if ( v4 > 0xFFFFFFFF )
    return (unsigned int)-2147024809;
  v5 = (unsigned int)(v4 + 1);
  if ( v5 > 0x20000 )
    return (unsigned int)-2147024809;
  if ( !is_mul_ok(v5, 2uLL) )
    return (unsigned int)-2147024362;
  v7 = (WCHAR *)LocalAlloc(0x40u, 2LL * (unsigned int)(v4 + 1));
  v6 = v7 == 0LL ? 0x8007000E : 0;
  if ( !v7 )
    return (unsigned int)v6;
  *v7 = 0;
  v8 = (char *)v7;
  while ( *v3 )
  {
    v9 = StrPBrkW(v3, L":;\\=%&");
    v10 = v9;
    if ( !v9 )
    {
      v6 = StringCchCopyW(v8, v5, (char *)v3);
      break;
    }
    v11 = v9 - v3;
    v6 = StringCchCopyNW(v8, v5, (char *)v3, v11);
    if ( v6 < 0 )
      goto LABEL_27;
    v8 += 2 * v11;
    v5 -= v11;
    switch ( *v10 )
    {
      case '%':
        v12 = (wchar_t *)L"%25";
LABEL_22:
        v6 = StringCchCopyW(v8, v5, (char *)v12);
        if ( v6 < 0 )
          goto LABEL_27;
        v8 += 6;
        v3 = v10 + 1;
        v5 -= 3LL;
        break;
      case '&':
        v12 = L"%26";
        goto LABEL_22;
      case ':':
        v12 = L"%3A";
        goto LABEL_22;
      case ';':
        v12 = L"%3B";
        goto LABEL_22;
      case '=':
        v12 = L"%3D";
        goto LABEL_22;
      case '\\':
        v12 = L"%5C";
        goto LABEL_22;
    }
  }
  if ( v6 >= 0 )
    v6 = SHStrDupW(v7, ppwsz);
LABEL_27:
  LocalFree(v7);
  return (unsigned int)v6;
}
