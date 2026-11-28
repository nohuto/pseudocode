/*
 * XREFs of ?TranslateDriveLetterToDiskNumber@@YGKGPAK@Z @ 0x69CF3E57
 * Callers:
 *     _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA (_GetUSB3DiskSpeedDisplayInformation@8.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

DWORD __fastcall TranslateDriveLetterToDiskNumber(unsigned __int16 a1, _DWORD *a2)
{
  DWORD v2; // edi
  HANDLE FileW; // esi
  DWORD LastError; // eax
  size_t v8; // [esp-10h] [ebp-122Ch]
  size_t v9; // [esp-4h] [ebp-1220h]
  DWORD BytesReturned; // [esp+Ch] [ebp-1210h] BYREF
  _DWORD OutBuffer[1024]; // [esp+10h] [ebp-120Ch] BYREF
  WCHAR FileName[260]; // [esp+1010h] [ebp-20Ch] BYREF

  LODWORD(v9) = 4096;
  v2 = 0;
  memset(OutBuffer, 0, v9);
  LODWORD(v8) = 520;
  BytesReturned = 0;
  memset(FileName, 0, v8);
  StringCchPrintfW(0, FileName, 260, L"\\\\.\\%c:", a1);
  FileW = CreateFileW(FileName, 0, 3u, 0, 3u, 0x80u, 0);
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        10,
        (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        LastError);
  }
  else
  {
    if ( DeviceIoControl(FileW, 0x560000u, 0, 0, OutBuffer, 0x1000u, &BytesReturned, 0) )
    {
      if ( OutBuffer[0] == 1 )
      {
        *a2 = OutBuffer[2];
      }
      else
      {
        v2 = 87;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_Dd(
            12,
            (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            OutBuffer[0],
            87);
      }
    }
    else
    {
      v2 = GetLastError();
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          11,
          (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v2);
    }
    CloseHandle(FileW);
  }
  return v2;
}
