/*
 * XREFs of Control_RunDLLW @ 0x180260480
 * Callers:
 *     Control_RunDLLA @ 0x1802603A0 (Control_RunDLLA.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800F9FA8 @ 0x1800F9FA8 (sub_1800F9FA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 */

int __fastcall Control_RunDLLW(HWND a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  char *v11; // rax
  WCHAR v12; // r8
  PVOID OldValue; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[520]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v5) = sub_180124C1C(a1, a2, a3, a4, 7, 0LL, 0LL);
  if ( !(_DWORD)v5 )
  {
    LODWORD(v5) = sub_1800F9FA8();
    if ( (_DWORD)v5 )
    {
      LODWORD(v5) = GetSystemDirectoryW(Buffer, 0x208u);
      if ( (_DWORD)v5 )
      {
        v6 = 520LL;
        v7 = Buffer;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        v5 = v6 ? 520 - v6 : 0LL;
        if ( v6 )
        {
          v8 = &Buffer[v5];
          v9 = 520 - v5;
          if ( v5 != 520 )
          {
            v10 = 2147483646LL;
            v11 = (char *)((char *)L"\\RunDll32.exe Shell32.dll,Control_RunDLL " - (char *)v8);
            do
            {
              if ( !v10 )
                break;
              v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
              if ( !v12 )
                break;
              *v8 = v12;
              --v10;
              ++v8;
              --v9;
            }
            while ( v9 );
          }
          v5 = (__int64)(v8 - 1);
          if ( v9 )
            v5 = (__int64)v8;
          *(_WORD *)v5 = 0;
          if ( v9 )
          {
            LODWORD(v5) = sub_1800AF960(Buffer, 520LL, a3);
            if ( (int)v5 >= 0 )
            {
              LODWORD(v5) = Wow64DisableWow64FsRedirection(&OldValue);
              if ( (_DWORD)v5 )
              {
                memset(&StartupInfo.cb + 1, 0, 0x64uLL);
                StartupInfo.cb = 104;
                if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
                {
                  WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
                  CloseHandle(ProcessInformation.hThread);
                  CloseHandle(ProcessInformation.hProcess);
                }
                LODWORD(v5) = Wow64RevertWow64FsRedirection(OldValue);
              }
            }
          }
        }
      }
    }
  }
  return v5;
}
