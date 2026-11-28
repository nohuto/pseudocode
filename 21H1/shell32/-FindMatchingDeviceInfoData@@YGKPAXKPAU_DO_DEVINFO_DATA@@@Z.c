/*
 * XREFs of ?FindMatchingDeviceInfoData@@YGKPAXKPAU_DO_DEVINFO_DATA@@@Z @ 0x69CF3BFC
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 *     _IsDiskExternal@8 @ 0x69CF3B6E (_IsDiskExternal@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

DWORD __userpurge FindMatchingDeviceInfoData@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        void *a3,
        unsigned int a4,
        struct _DO_DEVINFO_DATA *a5)
{
  DWORD LastError; // ebx
  int FileW; // edi
  WCHAR *v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  size_t v12; // [esp-4h] [ebp-84h]
  DWORD BytesReturned; // [esp+Ch] [ebp-74h] BYREF
  void *v14; // [esp+10h] [ebp-70h]
  int v15; // [esp+14h] [ebp-6Ch]
  WCHAR *v16; // [esp+18h] [ebp-68h]
  int v17; // [esp+1Ch] [ebp-64h]
  int v18; // [esp+20h] [ebp-60h]
  HANDLE hObject; // [esp+24h] [ebp-5Ch]
  size_t Size; // [esp+28h] [ebp-58h] BYREF
  _DWORD v21[9]; // [esp+30h] [ebp-50h] BYREF
  _DWORD v22[7]; // [esp+54h] [ebp-2Ch] BYREF
  _BYTE OutBuffer[4]; // [esp+70h] [ebp-10h] BYREF
  int v24; // [esp+74h] [ebp-Ch]

  v15 = a1;
  LastError = 0;
  v14 = a3;
  FileW = -1;
  v17 = a2;
  v7 = 0;
  hObject = (HANDLE)-1;
  v18 = 0;
  Size = 6LL;
  v21[0] = 36;
  v22[0] = 28;
  v16 = 0;
  v8 = DevObjEnumDeviceInterfaces(a2, 0, &GUID_DEVINTERFACE_DISK, 0, v22);
  while ( 2 )
  {
    if ( v8 )
    {
      while ( 1 )
      {
        v9 = HIDWORD(Size);
        if ( (_DWORD)Size != HIDWORD(Size) )
        {
          v10 = Size;
          HIDWORD(Size) = Size;
          if ( v7 )
          {
            _free(v7);
            v10 = HIDWORD(Size);
          }
          LODWORD(v12) = v10;
          v7 = (WCHAR *)_malloc(v12);
          v16 = v7;
          if ( !v7 )
          {
            LastError = 14;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_d(
                14,
                (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                14);
            goto LABEL_25;
          }
          v9 = HIDWORD(Size);
        }
        *(_DWORD *)v7 = 6;
        if ( DevObjGetDeviceInterfaceDetail(v17, v22, v7, v9, &Size, v21) )
          break;
        if ( GetLastError() != 122 )
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_d(
              15,
              (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              LastError);
          goto LABEL_22;
        }
      }
      if ( FileW != -1 )
        CloseHandle((HANDLE)FileW);
      FileW = (int)CreateFileW(v7 + 2, 0, 3u, 0, 3u, 0, 0);
      hObject = (HANDLE)FileW;
      if ( FileW == -1 )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_d(
            16,
            (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            LastError);
      }
      else if ( DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0, 0, OutBuffer, 0xCu, &BytesReturned, 0) )
      {
        if ( v24 != v15 )
        {
          v8 = DevObjEnumDeviceInterfaces(v17, 0, &GUID_DEVINTERFACE_DISK, ++v18, v22);
          continue;
        }
        qmemcpy(v14, v21, 0x24u);
        v7 = v16;
      }
      else
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_d(
            17,
            (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            LastError);
      }
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          13,
          (int)WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          LastError);
    }
    break;
  }
LABEL_22:
  if ( v7 )
    _free(v7);
  FileW = (int)hObject;
LABEL_25:
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return LastError;
}
