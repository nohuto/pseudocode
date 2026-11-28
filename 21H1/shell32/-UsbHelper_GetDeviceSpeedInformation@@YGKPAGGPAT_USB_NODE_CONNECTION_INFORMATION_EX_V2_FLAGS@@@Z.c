/*
 * XREFs of ?UsbHelper_GetDeviceSpeedInformation@@YGKPAGGPAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z @ 0x69CF405B
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __userpurge UsbHelper_GetDeviceSpeedInformation@<eax>(
        unsigned __int16 a1@<dx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        union _USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS *a5)
{
  DWORD LastError; // esi
  HANDLE FileW; // edi
  DWORD BytesReturned; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned __int16 v9; // [esp+12h] [ebp-16h]
  _DWORD InBuffer[2]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+20h] [ebp-8h]

  LastError = 0;
  v9 = a1;
  FileW = CreateFileW(a2, 0, 3u, 0, 3u, 0, 0);
  if ( FileW == (HANDLE)-1 )
    return GetLastError();
  v11 |= 7u;
  InBuffer[0] = v9;
  InBuffer[1] = 16;
  if ( DeviceIoControl(FileW, 0x22045Cu, InBuffer, 0x10u, InBuffer, 0x10u, &BytesReturned, 0) )
    *(_DWORD *)a3 = v12;
  else
    LastError = GetLastError();
  CloseHandle(FileW);
  return LastError;
}
