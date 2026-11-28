/*
 * XREFs of ?GetPartitionSizeInBytes@@YGJHPA_K@Z @ 0x69A695C2
 * Callers:
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetPartitionSizeInBytes(__int16 a1, _DWORD *a2)
{
  HANDLE FileW; // esi
  int v5; // [esp+Ch] [ebp-24h]
  DWORD BytesReturned; // [esp+10h] [ebp-20h] BYREF
  __int64 OutBuffer; // [esp+14h] [ebp-1Ch] BYREF
  WCHAR FileName[8]; // [esp+1Ch] [ebp-14h] BYREF

  v5 = -2147467259;
  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += a1;
  *a2 = 0;
  a2[1] = 0;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0, 3u, 0x80u, 0);
  if ( FileW != (HANDLE)-1 )
  {
    if ( DeviceIoControl(FileW, 0x7405Cu, 0, 0, &OutBuffer, 8u, &BytesReturned, 0) && OutBuffer )
    {
      *(_QWORD *)a2 = OutBuffer;
      v5 = 0;
    }
    CloseHandle(FileW);
  }
  return v5;
}
