/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800FE4C8
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800F5AF0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x1800FE768 (StringExHandleOtherFlagsW.c)
 *     __local_stdio_printf_options @ 0x18020BC60 (__local_stdio_printf_options.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 StringCchPrintfExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        wchar_t *Format,
        ...)
{
  int v8; // ebx
  DWORD v9; // ecx
  size_t v10; // r8
  STRSAFE_LPWSTR v11; // r13
  size_t v12; // r15
  const wchar_t *v13; // r12
  unsigned __int64 v14; // r14
  unsigned __int64 *v15; // rax
  int v16; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v21; // [rsp+A8h] [rbp+60h]
  va_list va; // [rsp+C0h] [rbp+78h] BYREF

  va_start(va, Format);
  v21 = a4;
  v8 = 0;
  v9 = dwFlags;
  v10 = 2147942487LL;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *pszDest = 0;
    return (unsigned int)v8;
  }
  ppszDestEnd = pszDest;
  v11 = pszDest;
  pcchRemaining[0] = a2;
  v12 = a2;
  if ( (dwFlags & 0x100) != 0 )
  {
    v13 = (const wchar_t *)&pszDefault;
    if ( Format )
      v13 = Format;
  }
  else
  {
    v13 = Format;
  }
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
    if ( a2 )
      *pszDest = 0;
    goto LABEL_34;
  }
  if ( a2 )
  {
    v14 = a2 - 1;
    v15 = _local_stdio_printf_options();
    v16 = __stdio_common_vswprintf(*v15 | 1, pszDest, a2 - 1, v13, 0LL, va);
    if ( v16 < 0 )
      v16 = -1;
    if ( v16 < 0 || v16 > v14 )
    {
      v8 = -2147024774;
    }
    else if ( v16 != v14 )
    {
      v14 = v16;
LABEL_28:
      v11 = &pszDest[v14];
      v12 = a2 - v14;
      ppszDestEnd = v11;
      pcchRemaining[0] = a2 - v14;
      if ( v8 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
          memset_0(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
        goto LABEL_39;
      }
      v9 = dwFlags;
      goto LABEL_34;
    }
    pszDest[v14] = 0;
    goto LABEL_28;
  }
  if ( !*v13 )
  {
LABEL_40:
    if ( a3 )
      *a3 = v11;
    if ( a4 )
      *a4 = v12;
    return (unsigned int)v8;
  }
  v8 = pszDest != 0LL ? -2147024774 : -2147024809;
LABEL_34:
  if ( (v9 & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * a2, v10, &ppszDestEnd, pcchRemaining, v9);
    v11 = ppszDestEnd;
    v12 = pcchRemaining[0];
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
LABEL_39:
    a4 = v21;
    goto LABEL_40;
  }
  return (unsigned int)v8;
}
