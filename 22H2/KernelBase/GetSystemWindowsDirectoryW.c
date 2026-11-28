/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180063970
 * Callers:
 *     GetSystemWow64Directory2W @ 0x180063850 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x180063920 (GetWindowsDirectoryW.c)
 *     GetNTFileName @ 0x1800F611C (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_1802B6DC8;
  v4 = (unsigned __int16)xmmword_1802B6DC8 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1802B6DC8 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1802B6DC8 + 1), (unsigned __int16)xmmword_1802B6DC8);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
