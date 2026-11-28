/*
 * XREFs of sub_18025F294 @ 0x18025F294
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18025F294(__int64 a1, WORD a2, int a3)
{
  unsigned int v5; // esi
  const WCHAR *v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  WCHAR *v13; // rbx
  __int64 v14; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v18[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v19; // [rsp+110h] [rbp+10h]
  __int16 v20; // [rsp+118h] [rbp+18h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[520]; // [rsp+330h] [rbp+230h] BYREF

  v5 = 0;
  if ( GetSystemWow64DirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    v7 = L"rundll32.exe";
    if ( !a3 )
      v7 = L"RunLegacyCplElevated.exe";
    if ( PathCchCombine(pszPathOut, 0x208uLL, Buffer, v7) >= 0 )
    {
      v20 = 0;
      v8 = -1LL;
      v18[0] = xmmword_1806544A0;
      v9 = -1LL;
      v18[1] = xmmword_1806544B0;
      v18[2] = xmmword_1806544C0;
      v19 = 0x73002500200034LL;
      do
        ++v9;
      while ( *(_WORD *)(a1 + 2 * v9) );
      v10 = -1LL;
      do
        ++v10;
      while ( pszPathOut[v10] );
      v11 = v10 + v9;
      do
        ++v8;
      while ( Buffer[v8] );
      v12 = v11 + v8 + 29;
      v13 = (WCHAR *)LocalAlloc(0x40u, 2 * v12);
      if ( v13 )
      {
        if ( (int)sub_180093F10((char *)v13, v12, (const char *)v18, pszPathOut, Buffer, a1) >= 0 )
        {
          memset(&StartupInfo, 0, sizeof(StartupInfo));
          StartupInfo.cb = 104;
          StartupInfo.wShowWindow = a2;
          StartupInfo.dwFlags = 1;
          v5 = CreateProcessW(pszPathOut, v13, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
          if ( v5 )
          {
            sub_180053648(v14, (__int64)ProcessInformation.hProcess, 0xFFFFFFFF);
            CloseHandle(ProcessInformation.hProcess);
            CloseHandle(ProcessInformation.hThread);
          }
        }
        LocalFree(v13);
      }
    }
  }
  return v5;
}
