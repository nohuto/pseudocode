/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AAEJPAUHWND__@@PA_N@Z @ 0x69B59289
 * Callers:
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  WCHAR *v4; // ecx
  int v5; // edx
  WCHAR v6; // ax
  HANDLE FileW; // ecx
  int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  signed int v11; // eax
  bool v12; // sf
  int v13; // edi
  HKEY DeviceInfoList; // eax
  HKEY v16; // ebx
  signed int v17; // eax
  bool v18; // sf
  char *v19; // edx
  signed int v20; // eax
  bool v21; // sf
  WCHAR *v22; // edx
  signed int v23; // eax
  bool v24; // sf
  signed int v25; // eax
  bool v26; // sf
  int v27; // ebx
  signed int v28; // eax
  bool v29; // sf
  char v30; // bl
  CONFIGRET Device_IDW; // eax
  char v32; // al
  signed int v33; // eax
  bool v34; // sf
  LSTATUS v35; // eax
  LSTATUS ValueW; // eax
  SIZE_T v37; // [esp-4h] [ebp-2A4h]
  WCHAR *hMem; // [esp+18h] [ebp-288h]
  int uBytes; // [esp+1Ch] [ebp-284h] BYREF
  HKEY uBytes_4; // [esp+20h] [ebp-280h] BYREF
  _DWORD v41[9]; // [esp+24h] [ebp-27Ch] BYREF
  CLSID pclsid; // [esp+48h] [ebp-258h] BYREF
  _DWORD v43[7]; // [esp+58h] [ebp-248h] BYREF
  int v44; // [esp+74h] [ebp-22Ch] BYREF
  int v45; // [esp+78h] [ebp-228h]
  int v46; // [esp+7Ch] [ebp-224h]
  int OutBuffer; // [esp+80h] [ebp-220h] BYREF
  int v48; // [esp+84h] [ebp-21Ch]
  int v49; // [esp+88h] [ebp-218h]
  ULONG pulRegDataType; // [esp+8Ch] [ebp-214h] BYREF
  void *v51; // [esp+90h] [ebp-210h] BYREF
  HKEY v52; // [esp+94h] [ebp-20Ch] BYREF
  DWORD BytesReturned; // [esp+98h] [ebp-208h] BYREF
  HANDLE hObject; // [esp+9Ch] [ebp-204h] BYREF
  WCHAR Buffer[200]; // [esp+A0h] [ebp-200h] BYREF
  OLECHAR pvData[40]; // [esp+230h] [ebp-70h] BYREF
  WCHAR FileName[14]; // [esp+280h] [ebp-20h] BYREF
  int v58; // [esp+29Ch] [ebp-4h]

  v4 = FileName;
  v5 = 7;
  *a3 = 0;
  do
  {
    if ( v5 == -2147483639 )
      break;
    v6 = *(WCHAR *)((char *)v4 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v6 )
      break;
    *v4++ = v6;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
    --v4;
  *v4 = 0;
  FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
  FileW = CreateFileW(FileName, 0x80u, 7u, 0, 3u, 0x80u, 0);
  hObject = FileW;
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v8 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    FileW = hObject;
    if ( !v10 )
      v8 = -2147467259;
  }
  else
  {
    v8 = 0;
  }
  OutBuffer = 0;
  v48 = 0;
  v49 = 0;
  if ( v8 < 0 )
  {
LABEL_31:
    v16 = uBytes_4;
    v52 = uBytes_4;
    goto LABEL_32;
  }
  BytesReturned = 0;
  if ( !DeviceIoControl(FileW, 0x2D1080u, 0, 0, &OutBuffer, 0xCu, &BytesReturned, 0) )
  {
    v11 = GetLastError();
    v8 = v11;
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v8 = (unsigned __int16)v11 | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      goto LABEL_18;
    goto LABEL_31;
  }
  if ( OutBuffer != 7 )
  {
LABEL_18:
    v8 = -2147467259;
LABEL_19:
    v13 = (int)hObject;
    goto LABEL_20;
  }
  DeviceInfoList = (HKEY)DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v16 = DeviceInfoList;
  v52 = DeviceInfoList;
  if ( DeviceInfoList != (HKEY)-1 && DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0, 18, 0, 0) )
    goto LABEL_33;
  v17 = GetLastError();
  v8 = v17;
  v18 = v17 < 0;
  if ( v17 > 0 )
  {
    v8 = (unsigned __int16)v17 | 0x80070000;
    v18 = 1;
  }
  if ( !v18 )
    goto LABEL_18;
LABEL_32:
  if ( v8 < 0 )
    goto LABEL_19;
LABEL_33:
  v19 = 0;
  v51 = 0;
  while ( 1 )
  {
    v43[0] = 28;
    memset(&v43[1], 0, 0x18u);
    if ( DevObjEnumDeviceInterfaces(v16, 0, &GUID_DEVINTERFACE_DISK, v19, v43) )
    {
      v8 = 0;
    }
    else
    {
      v20 = GetLastError();
      v8 = v20;
      v21 = v20 < 0;
      if ( v20 > 0 )
      {
        v8 = (unsigned __int16)v20 | 0x80070000;
        v21 = 1;
      }
      if ( !v21 )
        v8 = -2147467259;
    }
    uBytes = 0;
    v22 = 0;
    hMem = 0;
    if ( v8 >= 0 )
    {
      if ( DevObjGetDeviceInterfaceDetail(v16, v43, 0, 0, &uBytes, 0) )
        goto LABEL_47;
      v23 = GetLastError();
      v24 = v23 < 0;
      if ( v23 > 0 )
      {
        v23 = (unsigned __int16)v23 | 0x80070000;
        v24 = v23 < 0;
      }
      if ( v24 && v23 == -2147024774 )
      {
        LODWORD(v37) = uBytes;
        v22 = (WCHAR *)LocalAlloc(0x40u, v37);
        hMem = v22;
        v8 = v22 != 0 ? 0 : -2147024882;
      }
      else
      {
LABEL_47:
        v8 = -2147418113;
        v22 = 0;
      }
    }
    memset(v41, 0, sizeof(v41));
    if ( v8 >= 0 )
    {
      *(_DWORD *)v22 = 6;
      v41[0] = 36;
      if ( DevObjGetDeviceInterfaceDetail(v16, v43, v22, uBytes, 0, v41) )
        goto LABEL_55;
      v25 = GetLastError();
      v8 = v25;
      v26 = v25 < 0;
      if ( v25 > 0 )
      {
        v8 = (unsigned __int16)v25 | 0x80070000;
        v26 = 1;
      }
      if ( !v26 )
      {
        v27 = -1;
LABEL_60:
        v8 = -2147467259;
        goto LABEL_61;
      }
    }
    v27 = -1;
    if ( v8 < 0 )
      goto LABEL_61;
LABEL_55:
    v27 = (int)CreateFileW(hMem + 2, 0x100080u, 3u, 0, 3u, 0x80u, 0);
    if ( v27 != -1 )
    {
      v8 = 0;
      goto LABEL_61;
    }
    v28 = GetLastError();
    v8 = v28;
    v29 = v28 < 0;
    if ( v28 > 0 )
    {
      v8 = (unsigned __int16)v28 | 0x80070000;
      v29 = 1;
    }
    if ( !v29 )
      goto LABEL_60;
LABEL_61:
    v44 = 0;
    v45 = 0;
    v46 = 0;
    if ( v8 < 0 )
      goto LABEL_75;
    BytesReturned = 0;
    if ( DeviceIoControl((HANDLE)v27, 0x2D1080u, 0, 0, &v44, 0xCu, &BytesReturned, 0) )
      break;
    v33 = GetLastError();
    v8 = v33;
    v34 = v33 < 0;
    if ( v33 > 0 )
    {
      v8 = (unsigned __int16)v33 | 0x80070000;
      v34 = 1;
    }
    if ( !v34 )
      v8 = -2147467259;
LABEL_75:
    CloseHandle((HANDLE)v27);
    LocalFree(hMem);
    v19 = (char *)v51 + 1;
    v51 = (char *)v51 + 1;
    if ( v8 < 0 )
      goto LABEL_19;
    v16 = v52;
  }
  v8 = 0;
  if ( v45 != v48 )
    goto LABEL_75;
  CloseHandle(hObject);
  v13 = -1;
  CloseHandle((HANDLE)v27);
  LODWORD(v37) = 400;
  v30 = 0;
  memset(Buffer, 0, v37);
  Device_IDW = CM_Get_Device_IDW(v41[5], Buffer, 0xC8u, 0);
  hObject = 0;
  if ( Device_IDW )
    goto LABEL_83;
  v8 = CM_Locate_DevNodeW((PDEVINST)&hObject, Buffer, 0) != 0 ? 0x80004005 : 0;
  while ( v8 >= 0 )
  {
    v52 = 0;
    BytesReturned = 4;
    v8 = 0;
    if ( CM_Get_DevNode_Registry_Property_ExW((DEVINST)hObject, 0x10u, &pulRegDataType, &v52, &BytesReturned, 0, 0)
      || pulRegDataType != 4
      || BytesReturned < 4 )
    {
      v32 = 0;
      v8 = -2147467259;
      v52 = 0;
    }
    else
    {
      v32 = (char)v52;
    }
    if ( v8 < 0 )
      break;
    if ( (v32 & 4) != 0 )
    {
      if ( CM_Get_Device_IDW((DEVINST)hObject, Buffer, 0xC8u, 0) )
      {
        v8 = -2147467259;
      }
      else
      {
        v8 = 0;
        v35 = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
                0,
                0x20019u,
                &uBytes_4);
        if ( v35 )
        {
          if ( v35 > 0 )
            v8 = (unsigned __int16)v35 | 0x80070000;
          else
            v8 = v35;
        }
        else
        {
          v30 = 1;
        }
        if ( v8 >= 0 )
        {
          pulRegDataType = 78;
          ValueW = RegGetValueW(uBytes_4, 0, 0, 2u, 0, pvData, &pulRegDataType);
          if ( ValueW )
          {
            if ( ValueW > 0 )
              v8 = (unsigned __int16)ValueW | 0x80070000;
            else
              v8 = ValueW;
          }
        }
        if ( v30 )
          RegCloseKey(uBytes_4);
        if ( v8 >= 0 )
          v8 = CLSIDFromString(pvData, &pclsid);
      }
      break;
    }
    BytesReturned = 0;
    if ( CM_Get_Parent_Ex(&BytesReturned, (DEVINST)hObject, 0, 0) || !BytesReturned )
    {
LABEL_83:
      v8 = -2147467259;
    }
    else
    {
      v8 = 0;
      hObject = (HANDLE)BytesReturned;
    }
  }
  v51 = 0;
  v58 = 0;
  if ( v8 >= 0 )
  {
    v8 = _SHCoCreateInstance(&pclsid, 0, 1u, 1, 2u, &_GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787, &v51);
    if ( v8 >= 0 )
    {
      *a3 = 1;
      v8 = (*(int (__thiscall **)(_DWORD, void *, HWND, WCHAR *, int))(*(_DWORD *)v51 + 12))(
             *(_DWORD *)(*(_DWORD *)v51 + 12),
             v51,
             a2,
             Buffer,
             5);
    }
  }
  LocalFree(hMem);
  v58 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v51);
LABEL_20:
  if ( v13 != -1 )
    CloseHandle((HANDLE)v13);
  return v8;
}
