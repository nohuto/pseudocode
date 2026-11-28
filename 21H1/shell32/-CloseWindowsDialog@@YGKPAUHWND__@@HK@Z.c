/*
 * XREFs of ?CloseWindowsDialog@@YGKPAUHWND__@@HK@Z @ 0x69A924C6
 * Callers:
 *     _DisconnectWindowsDialog@4 @ 0x69A929E0 (_DisconnectWindowsDialog@4.c)
 *     _ExitWindowsDialog@8 @ 0x69A92A00 (_ExitWindowsDialog@8.c)
 *     _LogoffWindowsDialog@4 @ 0x69A92AA0 (_LogoffWindowsDialog@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CallShutdownHook@@YGHHPAH@Z @ 0x69A92461 (-CallShutdownHook@@YGHHPAH@Z.c)
 *     ?ShutdownThreadProc@@YGKPAX@Z @ 0x69A92700 (-ShutdownThreadProc@@YGKPAX@Z.c)
 *     _Disconnect @ 0x69A9289D (_Disconnect.c)
 */

unsigned int __userpurge CloseWindowsDialog@<eax>(UINT a1@<edx>, int a2@<ecx>, HWND a3, int a4, unsigned int a5)
{
  int v6; // eax
  int v7; // eax
  HWND v8; // ebx
  BOOL v9; // eax
  DWORD (__cdecl *v10)(LPVOID); // esi
  HANDLE Thread; // eax
  SIZE_T v13; // [esp-14h] [ebp-2Ch]
  SIZE_T v14; // [esp-4h] [ebp-1Ch]
  DWORD *v15; // [esp+0h] [ebp-18h]
  LPVOID ppv; // [esp+Ch] [ebp-Ch] BYREF
  int v17; // [esp+10h] [ebp-8h] BYREF

  v17 = 0;
  v6 = CallShutdownHook(a1, &v17) == 0 ? a1 - 1 : -1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
LABEL_4:
        Disconnect();
        LOWORD(v8) = 0;
        return (unsigned __int16)v8;
      }
      v8 = (HWND)v17;
    }
    else
    {
      v8 = a3;
      v9 = IsSETEnabled() && ((unsigned __int8)a3 & 6) != 0;
      if ( !a3 || v9 )
      {
        if ( CoCreateInstance(
               &CLSID_AuthUILegacyShutdownDialog,
               0,
               1u,
               &_GUID_ec530685_6c7b_4d06_a55b_5a1a81783ef4,
               &ppv) >= 0 )
        {
          if ( a3 )
          {
            v17 = (int)a3;
            (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, int *))(*(_DWORD *)ppv + 16))(
              *(_DWORD *)(*(_DWORD *)ppv + 16),
              ppv,
              0,
              0,
              &v17);
          }
          else
          {
            (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, int *))(*(_DWORD *)ppv + 12))(
              *(_DWORD *)(*(_DWORD *)ppv + 12),
              ppv,
              0,
              0,
              &v17);
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        v8 = (HWND)v17;
        if ( v17 == 128 || v17 == 256 )
          goto LABEL_4;
      }
      else
      {
        v17 = (int)a3;
      }
    }
    if ( !v8 )
      return (unsigned __int16)v8;
  }
  else
  {
    v17 = 1;
  }
  LODWORD(v14) = 8;
  v10 = (DWORD (__cdecl *)(LPVOID))LocalAlloc(0x40u, v14);
  if ( v10 )
  {
    HIDWORD(v13) = ShutdownThreadProc;
    LODWORD(v13) = 0;
    *(_DWORD *)v10 = v17;
    *((_DWORD *)v10 + 1) = a2;
    Thread = CreateThread(0, v13, v10, 0, (DWORD)&ppv, v15);
    if ( Thread )
      CloseHandle(Thread);
    else
      ShutdownThreadProc(v10);
  }
  LOWORD(v8) = v17;
  return (unsigned __int16)v8;
}
