/*
 * XREFs of _Control_RunDLLW@16 @ 0x69A7FC00
 * Callers:
 *     _Control_RunDLL@16 @ 0x69A7FB60 (_Control_RunDLL@16.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 */

int __userpurge Control_RunDLLW@<eax>(unsigned int a1@<edi>, struct CPLAPPLETID *a2, int a3, HWND a4, HINSTANCE a5)
{
  int result; // eax
  size_t v6; // [esp-8h] [ebp-478h]
  unsigned int v7; // [esp-4h] [ebp-474h]
  int v8; // [esp+0h] [ebp-470h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-470h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-470h]
  _PROCESS_INFORMATION ProcessInformation; // [esp+4h] [ebp-46Ch] BYREF
  PVOID OldValue; // [esp+14h] [ebp-45Ch] BYREF
  _STARTUPINFOW StartupInfo; // [esp+18h] [ebp-458h] BYREF
  WCHAR Buffer[520]; // [esp+5Ch] [ebp-414h] BYREF

  result = CPL_SwitchToOrLaunch(
             a2,
             a4,
             (HWND)a5,
             (const unsigned __int16 *)7,
             v8,
             (unsigned int)ProcessInformation.hProcess);
  if ( !result )
  {
    result = IsOS_OS_WOW6432();
    if ( result )
    {
      result = GetSystemDirectoryW(Buffer, 0x208u);
      if ( result )
      {
        result = StringCchCatW(520, Buffer, L"\\RunDll32.exe Shell32.dll,Control_RunDLL ", a1, v9);
        if ( result >= 0 )
        {
          result = StringCchCatW(520, Buffer, (unsigned __int16 *)a4, v7, v10);
          if ( result >= 0 )
          {
            result = Wow64DisableWow64FsRedirection(&OldValue);
            if ( result )
            {
              LODWORD(v6) = 68;
              memset(&StartupInfo, 0, v6);
              StartupInfo.cb = 68;
              if ( CreateProcessW(0, Buffer, 0, 0, 0, 0, 0, 0, &StartupInfo, &ProcessInformation) )
              {
                WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
                CloseHandle(ProcessInformation.hThread);
                CloseHandle(ProcessInformation.hProcess);
              }
              return Wow64RevertWow64FsRedirection(OldValue);
            }
          }
        }
      }
    }
  }
  return result;
}
