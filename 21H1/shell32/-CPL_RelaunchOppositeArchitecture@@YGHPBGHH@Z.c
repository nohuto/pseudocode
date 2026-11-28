/*
 * XREFs of ?CPL_RelaunchOppositeArchitecture@@YGHPBGHH@Z @ 0x69A7E8C8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __userpurge CPL_RelaunchOppositeArchitecture@<eax>(
        WORD a1@<dx>,
        const unsigned __int16 *a2@<ecx>,
        int a3@<edi>,
        unsigned int a4@<esi>,
        const unsigned __int16 *a5,
        int a6,
        int a7)
{
  BOOL v7; // ebx
  const WCHAR *v8; // eax
  signed int v9; // edi
  WCHAR *v10; // esi
  size_t v12; // [esp-Ch] [ebp-6C4h]
  SIZE_T v13; // [esp-Ch] [ebp-6C4h]
  size_t v14; // [esp-Ch] [ebp-6C4h]
  void *v15; // [esp-8h] [ebp-6C0h]
  const WCHAR *v17; // [esp+0h] [ebp-6B8h]
  _PROCESS_INFORMATION ProcessInformation; // [esp+Ch] [ebp-6ACh] BYREF
  _STARTUPINFOW StartupInfo; // [esp+1Ch] [ebp-69Ch] BYREF
  WCHAR pszPathOut[520]; // [esp+60h] [ebp-658h] BYREF
  WCHAR Buffer[260]; // [esp+470h] [ebp-248h] BYREF
  unsigned __int16 v24[30]; // [esp+678h] [ebp-40h] BYREF

  v7 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    v8 = L"rundll32.exe";
    if ( !a5 )
      v8 = L"RunLegacyCplElevated.exe";
    HIDWORD(v12) = Buffer;
    LODWORD(v12) = 520;
    if ( PathCchCombine(pszPathOut, v12, v8, v17) >= 0 )
    {
      HIDWORD(v13) = a3;
      qmemcpy(v24, L"\"%s\" \"%s\\shell32.dll\",#44 %s", 0x3Au);
      v9 = wcslen(Buffer) + wcslen(pszPathOut) + wcslen(a2) + 29;
      LODWORD(v13) = 2 * v9;
      v10 = (WCHAR *)LocalAlloc(0x40u, v13);
      if ( v10 )
      {
        if ( StringCchPrintfW((va_list)v9, v10, v9, v24, pszPathOut, Buffer, a2) >= 0 )
        {
          LODWORD(v14) = 68;
          memset(&StartupInfo, 0, v14);
          StartupInfo.cb = 68;
          StartupInfo.wShowWindow = a1;
          StartupInfo.dwFlags = 1;
          Wow64EnableWow64FsRedirection(0);
          v7 = CreateProcessW(pszPathOut, v10, 0, 0, 0, 0, 0, 0, &StartupInfo, &ProcessInformation);
          Wow64EnableWow64FsRedirection(1u);
          if ( v7 )
          {
            SHProcessMessagesUntilEvent((unsigned int)ProcessInformation.hProcess, (void **)0xFFFFFFFF, v15, a4);
            CloseHandle(ProcessInformation.hProcess);
            CloseHandle(ProcessInformation.hThread);
          }
        }
        LocalFree(v10);
      }
    }
  }
  return v7;
}
