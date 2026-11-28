/*
 * XREFs of GetSystemDirectoryW @ 0x18004E040
 * Callers:
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x18004CE40 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800DF4D0 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800F5FC4 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1802B6DD8 + 2 )
    return ((unsigned __int16)xmmword_1802B6DD8 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1802B6DD8 + 1), (unsigned __int16)xmmword_1802B6DD8);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_1802B6DD8 >> 1] = 0;
  return (unsigned __int16)xmmword_1802B6DD8 >> 1;
}
