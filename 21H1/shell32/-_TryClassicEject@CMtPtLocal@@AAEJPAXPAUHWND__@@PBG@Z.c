/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z @ 0x69B58FD9
 * Callers:
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 */

int __thiscall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, unsigned __int16 *a4)
{
  CMtPtLocal *v4; // ebx
  char v5; // bl
  signed int LastError; // eax
  signed int v7; // edi
  bool v8; // sf
  HINSTANCE v9; // eax
  int v10; // eax
  int v11; // eax
  signed int v12; // eax
  bool v13; // sf
  signed int v14; // eax
  bool v15; // sf
  size_t v17; // [esp-4h] [ebp-280h]
  unsigned __int16 *v18; // [esp+0h] [ebp-27Ch]
  unsigned int v19; // [esp+0h] [ebp-27Ch]
  unsigned int v20; // [esp+0h] [ebp-27Ch]
  unsigned int v21; // [esp+4h] [ebp-278h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-278h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-278h]
  HANDLE hDevice; // [esp+1Ch] [ebp-260h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+20h] [ebp-25Ch] BYREF
  DWORD BytesReturned; // [esp+5Ch] [ebp-220h] BYREF
  char InBuffer; // [esp+63h] [ebp-219h] BYREF
  _WORD pvData[266]; // [esp+64h] [ebp-218h] BYREF
  int v30; // [esp+278h] [ebp-4h]

  v4 = this;
  hDevice = a2;
  if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 196))(this) )
  {
    v5 = 1;
    while ( 1 )
    {
      if ( DeviceIoControl(a2, 0x90018u, 0, 0, 0, 0, &BytesReturned, 0) )
      {
LABEL_11:
        InBuffer = 0;
        DeviceIoControl(a2, 0x2D4804u, &InBuffer, 1u, 0, 0, &BytesReturned, 0);
        v4 = this;
        break;
      }
      LastError = GetLastError();
      v7 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( v8 )
      {
        if ( v7 == -2147024891 )
        {
          hDevice = 0;
          v30 = 0;
          v9 = Shell32Instance::get((HINSTANCE *)&hDevice);
          v10 = _ShellMessageBoxW(v9, a3, (LPCWSTR)0x822A, (LPCWSTR)0x107B, 0x10036u, a4);
          if ( v10 )
          {
            v11 = v10 - 2;
            if ( v11 )
            {
              if ( v11 == 9 )
              {
                v7 = 0;
                v5 = 0;
                DeviceIoControl(a2, 0x90020u, 0, 0, 0, 0, &BytesReturned, 0);
              }
            }
            else
            {
              v7 = -2147467260;
              v5 = 0;
            }
          }
          else
          {
            v5 = 0;
            v12 = GetLastError();
            v7 = v12;
            v13 = v12 < 0;
            if ( v12 > 0 )
            {
              v7 = (unsigned __int16)v12 | 0x80070000;
              v13 = 1;
            }
            if ( !v13 )
              v7 = -2147467259;
          }
          v30 = 1;
          if ( hDevice )
            FreeLibrary((HMODULE)hDevice);
          v30 = -1;
          goto LABEL_9;
        }
      }
      else
      {
        v7 = -2147467259;
      }
      v5 = 0;
LABEL_9:
      if ( !v5 )
      {
        if ( v7 < 0 )
          return v7;
        goto LABEL_11;
      }
    }
  }
  if ( DeviceIoControl(a2, 0x74808u, 0, 0, 0, 0, &BytesReturned, 0) )
  {
    v7 = 0;
    if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)v4 + 196))(v4)
      && !SHRegGetStringEx(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
            HKEY_LOCAL_MACHINE,
            0,
            2u,
            pvData,
            0x104u,
            v18,
            v21)
      && StringCchCatW(260, pvData, L" ", v19, v22) >= 0
      && StringCchCatW(260, pvData, a4, v20, v23) >= 0 )
    {
      LODWORD(v17) = 56;
      pExecInfo.cbSize = 60;
      memset(&pExecInfo.fMask, 0, v17);
      pExecInfo.fMask = 512;
      pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
      pExecInfo.lpParameters = pvData;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
  }
  else
  {
    v14 = GetLastError();
    v7 = v14;
    v15 = v14 < 0;
    if ( v14 > 0 )
    {
      v7 = (unsigned __int16)v14 | 0x80070000;
      v15 = 1;
    }
    if ( !v15 )
      return -2147467259;
  }
  return v7;
}
