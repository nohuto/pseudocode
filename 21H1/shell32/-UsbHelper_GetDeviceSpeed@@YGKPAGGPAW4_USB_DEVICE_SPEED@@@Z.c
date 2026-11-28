/*
 * XREFs of ?UsbHelper_GetDeviceSpeed@@YGKPAGGPAW4_USB_DEVICE_SPEED@@@Z @ 0x69CF3FCE
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     <none>
 */

DWORD __userpurge UsbHelper_GetDeviceSpeed@<eax>(
        unsigned __int16 a1@<dx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        enum _USB_DEVICE_SPEED *a5)
{
  DWORD LastError; // esi
  unsigned __int8 *v6; // edi
  HANDLE FileW; // ebx
  unsigned __int8 *v8; // eax
  size_t v10; // [esp-4h] [ebp-18h]
  DWORD BytesReturned; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 v12; // [esp+12h] [ebp-2h]

  LastError = 0;
  v12 = a1;
  v6 = 0;
  FileW = CreateFileW(a2, 0, 3u, 0, 3u, 0, 0);
  if ( FileW == (HANDLE)-1 )
    goto LABEL_2;
  LODWORD(v10) = 35;
  v8 = (unsigned __int8 *)_malloc(v10);
  v6 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = v12;
    if ( !DeviceIoControl(FileW, 0x220448u, v8, 0x23u, v8, 0x23u, &BytesReturned, 0) )
    {
LABEL_2:
      LastError = GetLastError();
      goto LABEL_7;
    }
    *(_DWORD *)a3 = v6[23];
  }
  else
  {
    LastError = 14;
  }
LABEL_7:
  _free(v6);
  if ( FileW != (HANDLE)-1 )
    CloseHandle(FileW);
  return LastError;
}
