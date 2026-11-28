/*
 * XREFs of ?_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z @ 0x69A6BE9C
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AAEKXZ @ 0x69A6C524 (-_ThreadProc@CCheckDiskDialog@@AAEKXZ.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConfigureResultDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@EK@Z @ 0x69A6821C (-ConfigureResultDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@EK@Z.c)
 */

int __thiscall CCheckDiskDialog::_OnCheckDiskComplete(CCheckDiskDialog *this, int a2, unsigned int a3)
{
  void *v4; // ebx
  signed int v5; // esi
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  HWND v12; // [esp-10h] [ebp-134h]
  WPARAM v13; // [esp-8h] [ebp-12Ch]
  LPARAM v14; // [esp+0h] [ebp-124h]
  LPARAM v15; // [esp+0h] [ebp-124h]
  LPARAM v16; // [esp+0h] [ebp-124h]
  LPVOID pv; // [esp+Ch] [ebp-118h] BYREF
  _TOKEN_PRIVILEGES NewState; // [esp+10h] [ebp-114h] BYREF
  WCHAR String[128]; // [esp+20h] [ebp-104h] BYREF

  v4 = 0;
  *((_DWORD *)this + 22) = a3;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 14) )
    {
      SendMessageW(*((HWND *)this + 2), 0x46Bu, 0LL, v14);
      SendMessageW(*((HWND *)this + 2), 0x467u, 0LL, v15);
    }
    goto LABEL_6;
  }
  if ( !*((_DWORD *)this + 20) )
  {
LABEL_6:
    SendMessageW(*((HWND *)this + 2), 0x46Au, 0x64uLL, v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
      (int *)this + 17,
      &pv);
    CCheckDiskDialog::ConfigureResultDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 96), a2, a3);
    v4 = (void *)ShellConstructMessageStringW((int)g_hinst, 28865, *((_DWORD *)this + 21));
    *((_DWORD *)this + 44) = v4;
    GetWindowTextW(*((HWND *)this + 2), String, 128);
    HIDWORD(v13) = (char *)this + 96;
    LODWORD(v13) = 0;
    v12 = (HWND)*((_DWORD *)this + 2);
    *((_DWORD *)this + 29) = String;
    SendMessageW(v12, 0x465u, v13, v16);
    CoTaskMemFree(pv);
  }
  if ( *((_DWORD *)this + 16) )
  {
    v5 = 0;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &pv) )
      goto LABEL_12;
    LastError = GetLastError();
    v5 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
LABEL_12:
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      NewState.Privileges[0].Luid.LowPart = 19;
      NewState.Privileges[0].Luid.HighPart = 0;
      if ( !AdjustTokenPrivileges(pv, 0, &NewState, 0, 0, 0) )
      {
        v9 = GetLastError();
        v10 = v9 < 0;
        if ( v9 <= 0 )
        {
LABEL_16:
          if ( !v10 && !ExitWindowsEx(2u, 0x20001u) )
            GetLastError();
          goto LABEL_19;
        }
        v5 = (unsigned __int16)v9 | 0x80070000;
      }
      v10 = v5 < 0;
      goto LABEL_16;
    }
  }
LABEL_19:
  if ( !*((_DWORD *)this + 8) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, v14);
  if ( v4 )
    LocalFree(v4);
  return 0;
}
