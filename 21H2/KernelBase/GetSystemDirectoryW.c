/*
 * XREFs of GetSystemDirectoryW @ 0x18004E050
 * Callers:
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x18004CE50 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800DF990 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800F6484 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1802B7DF8 + 2 )
    return ((unsigned __int16)xmmword_1802B7DF8 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1802B7DF8 + 1), (unsigned __int16)xmmword_1802B7DF8);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_1802B7DF8 >> 1] = 0;
  return (unsigned __int16)xmmword_1802B7DF8 >> 1;
}
