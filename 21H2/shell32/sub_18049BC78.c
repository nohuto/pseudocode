/*
 * XREFs of sub_18049BC78 @ 0x18049BC78
 * Callers:
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     PathYetAnotherMakeUniqueName @ 0x18025E790 (PathYetAnotherMakeUniqueName.c)
 *     sub_180497118 @ 0x180497118 (sub_180497118.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049BC78(PCWSTR *a1, const WCHAR *a2, _WORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  const WCHAR *FileNameW; // rax
  HRESULT v11; // eax
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_180055200((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v6 = sub_180497118(a1, (LPWSTR *)&v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    sub_180092E30(pszPath, 260LL, v13);
    FileNameW = PathFindFileNameW(a2);
    v11 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
    v7 = v11;
    if ( v11 >= 0 )
    {
      if ( PathYetAnotherMakeUniqueName(pszPath, pszPath, 0LL, 0LL) )
      {
        sub_180092E30(a3, 261LL, (__int64)pszPath);
        v7 = 0;
        goto LABEL_9;
      }
      v7 = -2147467259;
      v8 = -2147467259;
      v9 = 2680;
    }
    else
    {
      v8 = v11;
      v9 = 2678;
    }
  }
  else
  {
    v8 = v6;
    v9 = 2675;
  }
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\pinnedlist.cpp", v8);
LABEL_9:
  sub_180055200((__int64)&v13);
  return v7;
}
