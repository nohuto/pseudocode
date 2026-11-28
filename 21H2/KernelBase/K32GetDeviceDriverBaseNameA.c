/*
 * XREFs of K32GetDeviceDriverBaseNameA @ 0x180032D50
 * Callers:
 *     K32GetDeviceDriverBaseNameW @ 0x180032DF0 (K32GetDeviceDriverBaseNameW.c)
 * Callees:
 *     FindDeviceDriver @ 0x180032330 (FindDeviceDriver.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameA(LPVOID ImageBase, LPSTR lpFilename, DWORD nSize)
{
  _BYTE *v5; // rdx
  __int64 v6; // rax
  int v7; // edi
  DWORD result; // eax
  __int128 v9; // [rsp+20h] [rbp-148h] BYREF
  unsigned __int16 v10; // [rsp+46h] [rbp-122h]
  _BYTE v11[264]; // [rsp+48h] [rbp-120h] BYREF

  if ( !(unsigned int)FindDeviceDriver((__int64)ImageBase, &v9) )
    return 0;
  v5 = &v11[v10];
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v7 = v6 + 1;
  if ( nSize >= (int)v6 + 1 )
    nSize = v6 + 1;
  memcpy_0(lpFilename, v5, nSize);
  result = nSize - 1;
  if ( nSize != v7 )
    return nSize;
  return result;
}
