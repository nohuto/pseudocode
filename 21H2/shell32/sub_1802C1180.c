/*
 * XREFs of sub_1802C1180 @ 0x1802C1180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     sub_1802C35FC @ 0x1802C35FC (sub_1802C35FC.c)
 *     sub_1802C58E4 @ 0x1802C58E4 (sub_1802C58E4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802C1180(__int64 a1, const WCHAR *a2)
{
  HRESULT v3; // ebx
  HANDLE FirstFileW; // rsi
  BOOL NextFileW; // eax
  BOOL v6; // eax
  __int64 v7; // rcx
  HRESULT v8; // eax
  PWSTR v9; // rcx
  PWSTR v10; // rcx
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR v13; // [rsp+28h] [rbp-D8h] BYREF
  PWSTR ppszPathOut; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW v16; // [rsp+290h] [rbp+190h] BYREF

  ppszPathOut = 0LL;
  v3 = PathAllocCombine(a2, L"*", 0, &ppszPathOut);
  if ( v3 >= 0 )
  {
    memset(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(ppszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      NextFileW = 1;
      do
      {
        if ( FindFileData.cFileName[0] != 46
          || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
        {
          break;
        }
        NextFileW = FindNextFileW(FirstFileW, &FindFileData);
      }
      while ( NextFileW );
      if ( NextFileW )
      {
        memset(&v16, 0, sizeof(v16));
        do
          v6 = FindNextFileW(FirstFileW, &v16);
        while ( v6 && v16.cFileName[0] == 46 && (!v16.cFileName[1] || v16.cFileName[1] == 46 && !v16.cFileName[2]) );
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 || v6 )
        {
          v3 = sub_1802C58E4(a2);
        }
        else
        {
          v13 = 0LL;
          v3 = PathAllocCombine(a2, FindFileData.cFileName, 0, &v13);
          if ( v3 >= 0 )
          {
            v12 = 0;
            v3 = sub_1802C35FC(a2, FindFileData.cFileName, &v12);
            if ( v3 >= 0 )
            {
              if ( v12 )
                v8 = sub_1802C58E4(a2);
              else
                v8 = sub_1802C2B60(v7, v13);
              v3 = v8;
            }
          }
          v9 = v13;
          v13 = 0LL;
          sub_1800664A4(v9);
        }
      }
      FindClose(FirstFileW);
    }
  }
  v10 = ppszPathOut;
  ppszPathOut = 0LL;
  sub_1800664A4(v10);
  return (unsigned int)v3;
}
