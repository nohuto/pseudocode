/*
 * XREFs of GetUserDefaultLocaleName @ 0x180033340
 * Callers:
 *     common_GetAcceptLanguages @ 0x180071AEC (common_GetAcceptLanguages.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchLengthW @ 0x1800333B8 (StringCchLengthW.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v3; // rdi
  char **v4; // r8
  int v5; // eax
  DWORD v7; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v3 = cchLocaleName;
  v4 = (char **)GetCurrentNlsCache()[2];
  if ( !v4 )
  {
    v7 = 14;
LABEL_10:
    SetLastError_0(v7);
    return 0;
  }
  if ( (int)StringCchCopyW((char *)lpLocaleName, v3, v4[3]) < 0 )
  {
    v7 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v5 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v5 = pcchLength;
  return v5 + 1;
}
