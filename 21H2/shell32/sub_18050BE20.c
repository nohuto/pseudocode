/*
 * XREFs of sub_18050BE20 @ 0x18050BE20
 * Callers:
 *     sub_18050BE20 @ 0x18050BE20 (sub_18050BE20.c)
 *     sub_18050D66C @ 0x18050D66C (sub_18050D66C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050A9A8 @ 0x18050A9A8 (sub_18050A9A8.c)
 *     sub_18050BBF0 @ 0x18050BBF0 (sub_18050BBF0.c)
 *     sub_18050BE20 @ 0x18050BE20 (sub_18050BE20.c)
 */

__int64 __fastcall sub_18050BE20(__int64 a1, const WCHAR *a2, _DWORD *a3, unsigned int a4)
{
  HRESULT v8; // ebx
  char *FirstFileW; // rsi
  HRESULT v10; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v8 = 0;
  if ( *a3 < 0x1F4u )
  {
    v8 = PathCchCombine(pszPathOut, 0x104uLL, a2, L"*.*");
    if ( v8 >= 0 )
    {
      FirstFileW = (char *)FindFirstFileW(pszPathOut, &FindFileData);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        while ( 1 )
        {
          if ( *a3 >= 0x1F4u )
          {
LABEL_19:
            FindClose(FirstFileW);
            return (unsigned int)v8;
          }
          if ( FindFileData.cFileName[0] != 46
            || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
          {
            if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
            {
              if ( !a4 )
                goto LABEL_17;
              v8 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v8 < 0 )
                goto LABEL_17;
              v10 = sub_18050BE20(a1, pszPathIn, a3, a4);
            }
            else
            {
              if ( !(unsigned int)sub_18050A9A8(FindFileData.cFileName) )
                goto LABEL_17;
              v8 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v8 < 0 )
                goto LABEL_17;
              v10 = sub_18050BBF0(a1, (__int64)pszPathIn, (__int64)&FindFileData, a3);
            }
            v8 = v10;
          }
LABEL_17:
          if ( !FindNextFileW(FirstFileW, &FindFileData) )
            goto LABEL_19;
        }
      }
    }
  }
  return (unsigned int)v8;
}
