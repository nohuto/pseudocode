/*
 * XREFs of GetCurrentDirectoryW @ 0x18007A530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentDirectoryW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  return RtlGetCurrentDirectory_U(2 * nBufferLength, lpBuffer) >> 1;
}
