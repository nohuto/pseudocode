/*
 * XREFs of sub_1800F9BDC @ 0x1800F9BDC
 * Callers:
 *     sub_1800FA5C0 @ 0x1800FA5C0 (sub_1800FA5C0.c)
 *     sub_1803DB3AC @ 0x1803DB3AC (sub_1803DB3AC.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800F9E0C @ 0x1800F9E0C (sub_1800F9E0C.c)
 *     sub_1800F9FA8 @ 0x1800F9FA8 (sub_1800F9FA8.c)
 *     sub_1800FA01C @ 0x1800FA01C (sub_1800FA01C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F9BDC(__int64 a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rax
  WCHAR *i; // rbx
  HANDLE FirstFileW; // rsi
  __int64 v7; // rax
  BOOL v8; // ebx
  PVOID OldValue; // [rsp+38h] [rbp-D0h] BYREF
  PVOID OldValue_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B8h]
  __int64 v12; // [rsp+60h] [rbp-A8h]
  _WIN32_FIND_DATAW FindFileData_4; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR Buffer[264]; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR ReturnedString[512]; // [rsp+6D8h] [rbp+5D0h] BYREF

  v2 = sub_1800C51B0(40, 4);
  *(_QWORD *)(a1 + 8) = v2;
  if ( !v2 )
    return 0LL;
  v3 = sub_1800C51B0(24, 4);
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    sub_1800C5110(*(LPVOID **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
    return 0LL;
  }
  v12 = 0LL;
  *(_OWORD *)OldValue_8 = 0LL;
  v11 = 0LL;
  GetSystemDirectoryW(Buffer, 0x104u);
  GetPrivateProfileStringW(L"MMCPL", 0LL, &Default, ReturnedString, 0x200u, L"control.ini");
  for ( i = ReturnedString; *i; i += v7 + 1 )
  {
    GetPrivateProfileStringW(L"MMCPL", i, &Default, (LPWSTR)&FindFileData_4, 0x104u, L"control.ini");
    if ( StrCmpICW(i, L"NumApps") && (i[1] || *i != 72 && (unsigned __int16)(*i - 87) > 2u) )
      sub_1800F9E0C(a1, &FindFileData_4, OldValue_8);
    v7 = -1LL;
    do
      ++v7;
    while ( i[v7] );
  }
  if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"*.CPL") >= 0 )
  {
    LODWORD(v11) = v11 | 1;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData_4);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      do
      {
        if ( (FindFileData_4.dwFileAttributes & 0x10) == 0
          && PathCchCombine(pszPathOut, 0x104uLL, Buffer, FindFileData_4.cFileName) >= 0 )
        {
          if ( !(unsigned int)sub_1800F9FA8()
            || !Wow64DisableWow64FsRedirection(&OldValue)
            || (v8 = !PathFileExistsW(pszPathOut), Wow64RevertWow64FsRedirection(OldValue), v8) )
          {
            *(FILETIME *)((char *)&v11 + 4) = FindFileData_4.ftCreationTime;
            HIDWORD(v11) = FindFileData_4.nFileSizeHigh;
            LODWORD(v12) = FindFileData_4.nFileSizeLow;
            sub_1800F9E0C(a1, pszPathOut, OldValue_8);
          }
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData_4) );
      FindClose(FirstFileW);
    }
  }
  sub_1800FA01C(a1, -2147483647LL);
  sub_1800FA01C(a1, -2147483646LL);
  return 1LL;
}
