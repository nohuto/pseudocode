/*
 * XREFs of sub_180246CEC @ 0x180246CEC
 * Callers:
 *     sub_1802440CC @ 0x1802440CC (sub_1802440CC.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802D6014 @ 0x1802D6014 (sub_1802D6014.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECAA8 @ 0x1801ECAA8 (sub_1801ECAA8.c)
 *     sub_180240E48 @ 0x180240E48 (sub_180240E48.c)
 *     sub_1802436AC @ 0x1802436AC (sub_1802436AC.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180246CEC(HWND hwnd, __int64 a2)
{
  int v3; // ebx
  char v4; // di
  UINT DriveNumberW; // eax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  HRESULT v8; // eax
  HMODULE hLibModule[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[16]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR FileSystemNameBuffer[20]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR szVolumeName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = sub_180092E30(pszPath, 260LL, a2);
  v4 = 0;
  memset(hLibModule, 0, sizeof(hLibModule));
  if ( v3 >= 0 )
  {
    v3 = -2147024774;
    if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
      {
        ppv = 0LL;
        v3 = sub_180240E48(pszPath);
        if ( v3 == -2147024891 )
        {
          v4 = 1;
          v3 = 0;
        }
        if ( v3 < 0 || (v3 = sub_1802436AC((__int64)hLibModule), v3 < 0) )
        {
          v4 = 1;
        }
        else
        {
          if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
            goto LABEL_19;
          v6 = -1LL;
          do
            ++v6;
          while ( szVolumeName[v6] );
          v7 = 2 * v6 - 2;
          if ( v7 >= 0x208 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)szVolumeName + v7) = 0;
          if ( !((unsigned __int8 (__fastcall *)(WCHAR *, _BYTE *, _QWORD))hLibModule[6])(szVolumeName, v12, 0LL)
            || (v12[4] & 3) == 0 )
          {
LABEL_19:
            v4 = 1;
          }
          FreeLibrary(hLibModule[0]);
        }
        if ( v3 >= 0 )
        {
          v8 = v4
             ? sub_1801ECAA8((__int64)hwnd, &stru_180637258, &stru_180634A68, &ppv)
             : CoCreateInstance(&stru_180637258, 0LL, 4u, &stru_180634A68, &ppv);
          v3 = v8;
          if ( v8 >= 0 )
            v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hwnd, pszPath);
        }
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      else
      {
        if ( GetLastError() == 1005 )
        {
          if ( (unsigned int)ShellMessageBoxWrapW(hInstance, hwnd, 28814LL) == 6 )
          {
            DriveNumberW = PathGetDriveNumberW(pszPath);
            SHFormatDrive(hwnd, DriveNumberW, 0, 0);
          }
        }
        else
        {
          ShellMessageBoxWrapW(hInstance, hwnd, 28815LL);
        }
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}
